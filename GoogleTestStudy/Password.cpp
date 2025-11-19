#include <iostream>
#include "Password.h"

static PasswordFunc* g_pFuncs = NULL;

void SetMock(PasswordFunc* pFuncs) {
	g_pFuncs = pFuncs;
}

void Init() {
	if (g_pFuncs) {
		g_pFuncs->Init();
	}
}