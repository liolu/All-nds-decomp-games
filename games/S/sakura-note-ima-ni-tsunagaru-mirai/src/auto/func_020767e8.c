/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_021c28d8;

void func_020767e8(void *arg0) {
    u32 state;

    state = *(u32 *) ((u8 *) arg0 + 0x380);
    switch (state) {
    case 0:
        break;
    case 1:
        *(s32 *) ((u8 *) &data_021c28d8 + 0x4C) = 1;
        (*(void (**)(void *, s32)) (*(s32 *) arg0 + 0x8C))(arg0, 9);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    }
}
