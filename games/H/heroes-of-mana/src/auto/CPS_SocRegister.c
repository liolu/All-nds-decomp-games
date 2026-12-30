#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SocRegister(s32 socket) {
    M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), s32 *, 0xA4) = socket;
}
