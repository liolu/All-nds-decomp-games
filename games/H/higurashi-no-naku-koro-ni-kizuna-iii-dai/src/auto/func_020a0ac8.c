#include "m2c.h"

s32 func_020a0efc();
void func_0208e7b0();
s32 func_0207f678();
M2C_UNK func_02010a60();   /* extern */
extern M2C_UNK data_020f8068;
extern M2C_UNK data_020f80a4;
extern M2C_UNK data_020f80e0;
extern M2C_UNK data_020f8110;

void func_020a0ac8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp88[32];
    s32 sp8[32];
    s32 temp_r0;

    temp_r0 = func_020a0efc(arg0);
    func_02010a60(sp88, &data_020f8068, temp_r0);
    func_02010a60(sp8, &data_020f80a4, temp_r0);
    func_0208e7b0(sp88, sp8, (s32) (u16) arg1, 0, 2);
    func_0207f678(&data_020f80e0, &data_020f8110, arg1 + 0x4A0, arg2, 3, 2);
}
