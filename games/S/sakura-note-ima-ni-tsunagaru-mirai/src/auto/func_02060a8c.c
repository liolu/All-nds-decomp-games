/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02060a8c(u8 *arg0) {
    u32 x = *(u32 *) (arg0 + 0x76C);

    switch (x) {
    case 0:
        (*(void (**)(void *, s32)) (*(s32 *) arg0 + 0x1FC))(arg0, 0xA);
        break;
    case 3:
        (*(void (**)(void *, s32)) (*(s32 *) arg0 + 0x1FC))(arg0, 0xB);
        break;
    case 1:
    case 2:
    case 4:
    default:
        (*(void (**)(void *, s32)) (*(s32 *) arg0 + 0x1FC))(arg0, 1);
        break;
    }
}
