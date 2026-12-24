/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;
void func_ov166_022358f4(s32 arg0, s32 arg1, s32 arg2) {
    int new_var;
    new_var = 0xFFFFC000;
    if (((((arg2 >= 0) && (arg2 < 0x4000)) && (arg1 < 0)) && (arg1 > new_var)) ||
        ((((arg2 <= 0) && (arg2 > new_var)) && (arg1 > 0)) && (arg1 < 0x4000))) {
        func_0200fa14((s32) (&data_0217be40), 0x34D, 0x7F, 2, 2, 0, 0x3F, 0, 0);
    }
}
