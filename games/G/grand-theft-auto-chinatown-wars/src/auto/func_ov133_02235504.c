/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a6b8();
s32 func_02004b6c();
s32 func_02004b54();
void func_0205ca48();
extern M2C_UNK data_021e1ae8;
extern M2C_UNK func_ov133_02235568;
void func_ov133_02235504(void) {
    s8 *new_var;
    s32 temp_r4;
    s32 var_r4;
    if ((*((u8 *) (((s8 *) ((void *) func_0201a6b8())) + 0x10))) != 0) {
        var_r4 = 0x201;
    } else {
        var_r4 = 0x2AC;
    }
    temp_r4 = func_02004b54(func_02004b6c(), var_r4);
    func_0205ca48((s32) (&data_021e1ae8), 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
    new_var                           = (s8 *) (&data_021e1ae8);
    *((M2C_UNK **) (0x310 + new_var)) = &func_ov133_02235568;
    *((s32 *) (new_var + 0x314))      = 0;
}
