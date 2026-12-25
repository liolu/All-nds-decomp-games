/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u16 func_020c39a4(u8 *arg0, s32 arg1) {
    s32 i;

    i = arg1 - 1;
    if (i < 0 || i >= *(u16 *) arg0) {
        return 0;
    }
    return *(u16 *) (arg0 + *(s32 *) (arg0 + 4) + i * 8);
}
