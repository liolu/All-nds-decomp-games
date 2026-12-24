/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020658c8(void *arg0, s32 arg1, unsigned long arg2) {
    s32 new_var;
    new_var = *((s32 *) (0x1C + ((s8 *) arg0)));
    if ((arg2 == (*((s32 *) (((s8 *) arg0) + 0x20)))) && (arg1 == new_var)) {
        return *((s32 *) (((s8 *) arg0) + 0x24));
    }
    return 0;
}
