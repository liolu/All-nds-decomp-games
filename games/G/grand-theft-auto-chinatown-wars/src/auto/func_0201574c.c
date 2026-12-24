/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002f24();
extern M2C_UNK data_02171520;
extern M2C_UNK data_02172268;
extern M2C_UNK data_02172288;
void func_0201574c(s32 arg0, s32 arg1, s32 arg2) {
    s32 new_var;
    s32 temp_r3;
    temp_r3                                                       = 0xFFFFFE00 & arg1;
    new_var                                                       = *((s32 *) (((s8 *) (&data_02171520)) + 0x20));
    *((M2C_UNK *) (((s8 *) (&data_02172288)) + (new_var * 0x14))) = temp_r3;
    func_02002f24((s32) (&data_02172268), new_var, arg0, (((arg1 - temp_r3) + (0x804 * arg2)) + 0x200) & 0xFFFFFE00, 0);
}
