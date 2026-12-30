#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */
s32 DWCi_SendMatchCommand(M2C_UNK, s32, s32, u16, s32 *, s32); /* extern */

s32 DWCi_SendLeaveToServer(void) {
    s32 sp8;
    s32 var_r4;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;
    void *temp_r7;

    var_r4 = 0;
    sp8    = 0;
    if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x17) != 0) && (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20) != 0)) {
        temp_r5 = DWCi_GetMatchWork();
        if (M2C_FIELD(temp_r5, s32 *, 0x20) != M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x200)) {
            temp_r7   = DWCi_GetMatchWork();
            temp_r5_2 = DWCi_GetMatchWork();
            temp_r6   = DWCi_GetMatchWork();
            temp_r4   = DWCi_GetMatchWork();
            var_r4    = DWCi_SendMatchCommand(
                0xC, M2C_FIELD(temp_r7, s32 *, 0x20),
                M2C_FIELD((temp_r5_2 + ((M2C_FIELD(temp_r6, u8 *, 0xD) + 1) * 4)), s32 *, 0x24),
                M2C_FIELD((temp_r4 + ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1) * 2)), u16 *, 0xA4), &sp8, 1);
            M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x17)  = 0;
            M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20) = 0;
        }
    }
    return var_r4;
}
