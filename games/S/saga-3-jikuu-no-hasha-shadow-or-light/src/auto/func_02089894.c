/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02052064();                             /* extern */
M2C_UNK func_02089878();     /* extern */

s32 func_02089894(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r0                      = M2C_FIELD(arg1, s32 *, 0x10) << 0xC;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg1, s32 *, 8) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) << 0xC);
    if (temp_r0 == 0) {
        temp_r0_2                    = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x70);
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r1;
        func_02089878(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x68),
                      (s32) M2C_FIELD(arg0, s32 *, 0x60) >> 0xC, temp_r1 >> 0xC);
    }
    return 1;
}
