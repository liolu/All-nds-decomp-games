/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */
s32 func_02018be8();                          /* extern */

void func_0201ce00(s32 arg0, void *arg1, s32 arg2) {
    if (arg2 != M2C_FIELD(arg1, s32 *, 0x18)) {
        return;
    }
    if ((M2C_FIELD(arg1, s32 *, 0xC) != 0) && (func_02018be8(arg1) == 0)) {
        if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
            return;
        }
        if (func_02018be8(arg1) == 0) {
            M2C_FIELD(arg1, s8 *, 0x20) = 1;
        }
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) != M2C_FIELD(arg1, s32 *, 0x1C)) {
        func_0201856c(0x10E1);
    }
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) + 1);
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
}
