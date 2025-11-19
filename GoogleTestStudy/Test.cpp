#include <gtest\gtest.h>
#include <gmock\gmock.h>
#include "Password.h"

void ChangePassword(PasswordFunc* pFuncs, std::string password);

class MockPasswordFunc : public PasswordFunc {
public:
	MOCK_METHOD0(Init, void());
	MOCK_METHOD0(IsLocked, bool());
	MOCK_METHOD1(CheckNewPassword, std::string(std::string));
	MOCK_METHOD3(TestFunc, void(int, int, char*));
};

TEST(Sample, サンプルテスト) {
	MockPasswordFunc* pMock = new MockPasswordFunc();
	if (pMock) {
		EXPECT_CALL(*pMock,
			TestFunc(1, 1, NULL));
		pMock->TestFunc(1, 1, NULL);

		EXPECT_CALL(*pMock, Init()).Times(1);
		EXPECT_CALL(*pMock, IsLocked())
			.Times(1)
			.WillOnce(::testing::Return(false));
		EXPECT_CALL(*pMock, CheckNewPassword("abcde"))
			.Times(1)
			.WillOnce(::testing::Return("abcde"));
		ChangePassword(pMock, "abcde");
		delete pMock;
	}
}

int main(int argc, char** argv) {
	::testing::InitGoogleMock(&argc, argv);
	return RUN_ALL_TESTS();
}