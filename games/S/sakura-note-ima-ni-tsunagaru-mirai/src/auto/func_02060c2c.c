/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02060c2c(u8 *arg0) {
    u32 x = *(u32 *) (arg0 + 0x67C);

    switch (x) {
    case 0:
        break;
    case 1:
        *(s32 *) (arg0 + 0x784) = 1;
        (*(void (**)(void *, s32)) (*(s32 *) arg0 + 0x1FC))(arg0, 0xD);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        break;
    }
}
