#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_SendMatchCommand(s32, s32, s32, u16, s32 *, s32);

s32 DWCi_SendLeaveToServer(void) {
    s32 unusedValue;
    s32 result;
    void *work;
    void *work2;
    void *work3;
    void *work4;
    void *work5;

    result      = 0;
    unusedValue = 0;
    if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x17) != 0) && (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20) != 0)) {
        work2 = DWCi_GetMatchWork();
        if (M2C_FIELD(work2, s32 *, 0x20) != M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x200)) {
            work5  = DWCi_GetMatchWork();
            work3  = DWCi_GetMatchWork();
            work4  = DWCi_GetMatchWork();
            work   = DWCi_GetMatchWork();
            result = DWCi_SendMatchCommand(
                0xC, M2C_FIELD(work5, s32 *, 0x20), M2C_FIELD((work3 + ((M2C_FIELD(work4, u8 *, 0xD) + 1) * 4)), s32 *, 0x24),
                M2C_FIELD((work + ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1) * 2)), u16 *, 0xA4), &unusedValue, 1);
            M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x17)  = 0;
            M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20) = 0;
        }
    }
    return result;
}
