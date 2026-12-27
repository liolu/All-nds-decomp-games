#include "engine.h"
#include "m2c.h"

M2C_UNK func_020f5018(M2C_UNK);
void func_0213194c(M2C_UNK, M2C_UNK);
void func_02131978(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02132bbc(M2C_UNK);

void func_020f549c(s32 arg0, s32 arg1) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                func_0213194c(arg0 + 0x20, func_02132bbc(M2C_FIELD(arg0, s32 *, 0x3C)));
                func_02131978(arg0 + 0x20, (s32) M2C_FIELD((void *) func_020f5018(arg0), s8 *, 5), 0);
                return;
            }
            temp_r1 = (M2C_FIELD((void *) func_020f5018(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4);
            if (temp_r1 == M2C_FIELD(arg0, u8 *, 0x2F)) {
                return;
            }
            func_02131978(arg0 + 0x20, temp_r1, 0);
        }
    }
}
