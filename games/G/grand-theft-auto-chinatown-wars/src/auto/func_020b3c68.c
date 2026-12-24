/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
u16 func_020b3c68(s32 arg0, s32 arg1, s32 arg2) {
    unsigned int new_var;
    new_var = func_020b2af8();
    return *((u16 *) (((s8 *) ((new_var + (arg1 * 8)) + (arg2 * 2))) + 0x664));
    if (!arg1) {
    }
}
