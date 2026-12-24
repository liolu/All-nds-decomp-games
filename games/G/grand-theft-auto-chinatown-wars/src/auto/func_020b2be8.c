/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s8 func_020b2be8(s32 arg0, s32 arg1) {
    unsigned int new_var;
    new_var = func_020b2af8();
    return *((s8 *) (((s8 *) (new_var + arg1)) + 0x76D));
}
