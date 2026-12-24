#include "m2c.h"

void *func_02004eb0();                       /* extern */
M2C_UNK func_020c7240();                      /* extern */
M2C_UNK func_020d0424();             /* extern */

s32 func_020089f4(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r0_2;

    temp_r0_2 = func_02004eb0(0xC8);
    if (temp_r0_2 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0_2, s32 *, 0)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0;
    func_020c7240(temp_r0_2 + 4);
    func_020d0424(temp_r0_2 + 0x54, arg1);
    M2C_FIELD(temp_r0_2, s32 *, 0x98) = arg3;
    M2C_FIELD(temp_r0_2, s32 *, 0x9C) = arg6;
    M2C_FIELD(temp_r0_2, s32 *, 0x50) = arg5;
    M2C_FIELD(temp_r0_2, s32 *, 0x94) = arg4;
    M2C_FIELD(temp_r0_2, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC4) = arg2;
    if (arg7 != 0) {
        M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 7;
        M2C_FIELD(temp_r0_2, s32 *, 0xA8) = (s32) arg7;
    }
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r1                     = temp_r0 + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        M2C_FIELD(arg0, void **, 0) = temp_r0_2;
        M2C_FIELD(arg0, void **, 4) = temp_r0_2;
        return temp_r0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0xC0) = temp_r0_2;
    M2C_FIELD(arg0, void **, 4)                           = temp_r0_2;
    return temp_r0;
}
