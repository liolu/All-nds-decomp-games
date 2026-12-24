#include "m2c.h"

M2C_UNK func_0208d4b8(void *, M2C_UNK);             /* extern */
M2C_UNK func_02094f3c(s32);                         /* extern */
void *func_02095120(s32);                           /* extern */
s32 func_02095250(s32, M2C_UNK);                    /* extern */

void func_0208d328(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_02094f3c(arg1);
    temp_r0                      = func_02095250(M2C_FIELD(arg0, s32 *, 0xC), arg2);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_02095120(arg1);
    temp_r1   = M2C_FIELD(temp_r0_2, s32 *, 0);
    if (temp_r1 < 0x20) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) temp_r1;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) M2C_FIELD(temp_r0_2, s32 *, 4);
    if (M2C_FIELD(temp_r0_2, u8 *, 0x10) == 8) {
        func_0208d4b8(arg0, 1);
    } else {
        func_0208d4b8(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~8);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~0x10);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
}
