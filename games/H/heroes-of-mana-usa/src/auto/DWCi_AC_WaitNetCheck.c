#include "m2c.h"

s32 DWCi_AC_GetApTypeFromIndex(u8);
void *DWCi_AC_GetWork(s32);
s32 DWCi_NetCheck_GetError();
s32 DWCi_NetCheck_GetState();
s32 DWCi_NetCheck_Destroy();

s32 DWCi_AC_WaitNetCheck(void *work) {
    s32 checkState;
    void *acWork;

    acWork     = DWCi_AC_GetWork(1);
    checkState = DWCi_NetCheck_GetState();
    if (checkState != 0) {
        if (M2C_FIELD(acWork, u8 *, 0x15) == DWCi_AC_GetApTypeFromIndex(M2C_FIELD(work, u8 *, 0xD0D))) {
            M2C_FIELD(acWork, s32 *, 0x10) = DWCi_NetCheck_GetError();
        }
        DWCi_NetCheck_Destroy();
        if (checkState == 0xB) {
            return 0xF;
        }
        M2C_FIELD((work + (M2C_FIELD(work, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
        return 0xB;
    }
    return 0xE;
}
