#include "m2c.h"

s32 func_0203c914();
s32 func_0203d590();
void func_0203d67c();
void func_0203e968();
extern M2C_UNK data_021bca48;

void func_0203f4d0(s32 arg0) {
    s32 *temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r1 >= 0) {
        temp_r0 = M2C_FIELD((void *) func_0203c914(&data_021bca48, temp_r1), s32 **, 0xC);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) *temp_r0;
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            if (func_0203d590(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x5C), arg0 + 0x54, arg0 + 0x58) == 1) {
                func_0203d67c(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
            }
        }
    }
    func_0203e968(arg0);
}
