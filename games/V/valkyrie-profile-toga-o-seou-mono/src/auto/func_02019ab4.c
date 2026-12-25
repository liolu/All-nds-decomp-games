/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02019ab4(s32 arg0) {
    unsigned int new_var;
    new_var = arg0;
    *((s32 *) (4 + ((s8 *) (&arg0)))) &= ~0x80000000;
    return new_var;
}
