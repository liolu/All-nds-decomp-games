/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c3ad8();
s32 func_020c3ab0(s32 arg0) {
    s32 temp_r2;
    u16 *new_var2;
    s8 *new_var3;
    int new_var;
    new_var2 = &(*((u16 *) func_020c3ad8(arg0)));
    new_var  = *new_var2;
    temp_r2  = *((M2C_UNK *) arg0);
    new_var3 = ((s8 *) temp_r2) + 0x10;
    return (s32) ((temp_r2 + (*((s32 *) new_var3))) + (new_var * 8));
}
