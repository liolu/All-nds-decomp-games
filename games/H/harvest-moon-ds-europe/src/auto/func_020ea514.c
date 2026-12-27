#include "engine.h"
#include "m2c.h"

M2C_UNK func_020ea090(M2C_UNK);
void func_0212696c(M2C_UNK, M2C_UNK);
void func_02126998(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02127bdc(M2C_UNK);

void func_020ea514(s32 arg0, s32 arg1) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                func_0212696c(arg0 + 0x20, func_02127bdc(M2C_FIELD(arg0, s32 *, 0x3C)));
                func_02126998(arg0 + 0x20, (s32) M2C_FIELD((void *) func_020ea090(arg0), s8 *, 5), 0);
                return;
            }
            temp_r1 = (M2C_FIELD((void *) func_020ea090(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4);
            if (temp_r1 == M2C_FIELD(arg0, u8 *, 0x2F)) {
                return;
            }
            func_02126998(arg0 + 0x20, temp_r1, 0);
        }
    }
}
