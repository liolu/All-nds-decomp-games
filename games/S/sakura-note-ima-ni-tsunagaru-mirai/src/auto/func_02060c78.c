/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef s32 (*VFn0c78)(void *, s32);

void func_02060c78(u8 *arg0) {
    s32 count;

    switch (*(u32 *) (arg0 + 0x67C)) {
    case 0:
        break;
    case 1:
        *(s32 *) (arg0 + 0x788) = 0;
        *(u32 *) (arg0 + 0x67C) = 3;
        break;
    case 2:
        break;
    case 3:
        *(s32 *) (arg0 + 0x788) += 1;
        if (*(s32 *) (arg0 + 0x788) >= 0x3C) {
            *(u32 *) (arg0 + 0x67C) = 5;
        }
        break;
    case 4:
        break;
    case 5:
        (*(VFn0c78 *) (*(u8 **) arg0 + 0x1FC))(arg0, 1);
        break;
    case 6:
        break;
    }
}
