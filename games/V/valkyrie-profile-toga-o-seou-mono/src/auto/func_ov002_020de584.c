/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u8 func_ov002_020de584(s32 arg0, s32 arg1) {
    int new_var;
    u32 new_var2;
    new_var  = 0x1F;
    new_var2 = ((u32) new_var) >> new_var;
    return (u8) ((u8) (((arg0 * arg1) / 100) + new_var2));
    new_var = arg0 * arg1;
}
