/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef s32 (*VFn392c)(void **, s32);

s32 func_0206392c(void **arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        (*(VFn392c *) ((u8 *) *arg0 + 0x1FC))(arg0, 9);
        break;
    case 1:
    default:
        (*(VFn392c *) ((u8 *) *arg0 + 0x1FC))(arg0, 0xA);
        break;
    }
    return 1;
}
