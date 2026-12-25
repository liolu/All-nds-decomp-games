/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c2050(void *arg0, void *arg1) {
    s8 new_var;
    new_var                           = *((s8 *) (((s8 *) arg1) + 2));
    *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x78)) = (s32) (new_var << 8);
    *((s32 *) (((s8 *) arg0) + 0x7C)) = 0;
    return 0;
}
