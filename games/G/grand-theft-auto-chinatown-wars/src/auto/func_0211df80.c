/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211df80(s32 arg0, s32 arg1) {
    s8 *new_var;
    int new_var2;
    new_var  = ((s8 *) arg0) + arg1;
    new_var2 = arg1 + 1;
    return (*((u8 *) (((s8 *) arg0) + new_var2))) | ((u16) (0xFF00 & ((*((u8 *) new_var)) << 8)));
}
