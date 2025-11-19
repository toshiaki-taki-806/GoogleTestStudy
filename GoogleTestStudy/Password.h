#pragma once

class PasswordFunc {
public:
	virtual void Init() = 0;
	virtual bool IsLocked() = 0;
	virtual std::string CheckNewPassword(std::string password) = 0;
	virtual void TestFunc(int a, int b, char* p) = 0;
};

void SetMock(PasswordFunc* pFuncs);
void Init();


