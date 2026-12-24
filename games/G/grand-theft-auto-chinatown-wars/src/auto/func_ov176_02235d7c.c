/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_ov176_02235d7c(s32 arg0, s32 arg1, s32 arg2) {
    int new_var;
    new_var = arg0 + (arg1 * 6);
    if (!arg0) {
    }
    return *((u8 *) (((s8 *) (new_var + arg2)) + 0x180));
}
