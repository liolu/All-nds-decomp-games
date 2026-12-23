/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02069f1c();         /* extern */
M2C_UNK func_02069f3c();         /* extern */
extern M2C_UNK data_020ba11c;

void func_0206a004(void *arg0, s32 arg1, s32 arg2) {
    func_02069f1c(&data_020ba11c, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
    func_02069f3c(&data_020ba11c, arg1, arg2);
}
