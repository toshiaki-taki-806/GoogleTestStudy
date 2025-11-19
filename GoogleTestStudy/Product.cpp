#include <iostream>
#include "Password.h"

void ChangePassword(PasswordFunc* pFuncs, std::string password) {
	pFuncs->Init();
	if (pFuncs->IsLocked() == false) {
		pFuncs->CheckNewPassword(password);
	}	
}