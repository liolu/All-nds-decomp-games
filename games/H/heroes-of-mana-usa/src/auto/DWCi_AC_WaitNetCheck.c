#include "m2c.h"

s32 DWCi_AC_GetApTypeFromIndex(u8);                        /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */
s32 DWCi_NetCheck_GetError();                          /* extern */
s32 DWCi_NetCheck_GetState();                          /* extern */
M2C_UNK DWCi_NetCheck_Destroy();                      /* extern */

s32 DWCi_AC_WaitNetCheck(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = DWCi_AC_GetWork(1);
    temp_r0 = DWCi_NetCheck_GetState();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == DWCi_AC_GetApTypeFromIndex(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = DWCi_NetCheck_GetError();
        }
        DWCi_NetCheck_Destroy();
        if (temp_r0 == 0xB) {
            return 0xF;
        }
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
        return 0xB;
    }
    return 0xE;
}
