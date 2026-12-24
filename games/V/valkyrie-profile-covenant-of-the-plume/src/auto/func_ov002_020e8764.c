/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e8764(s32 arg0, s32 arg1, s32 arg2) {
    int new_var;
    new_var                                             = (arg1 * 0xC) + arg0;
    *((s8 *) (((s8 *) (new_var + (arg2 + 1))) + 0x10D)) = 7;
}
