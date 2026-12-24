/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b2c40(s32 arg0, s32 arg1) {
    s32 new_var;
    new_var = func_020b2af8();
    if ((*((u8 *) (((s8 *) (new_var + arg1)) + 0x7C5))) != 0) {
        return 1;
    }
    return 0;
}
