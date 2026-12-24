/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cd64();
void func_02136d30();
void func_0210cc34(s32 arg0, s32 arg1) {
    s32 new_var;
    new_var = func_0210cd64(0x10);
    func_02136d30(arg1, new_var + (arg0 << 8), 0xF0);
}
