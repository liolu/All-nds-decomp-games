/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov001_021c8c68(void *arg0) {
    s32 st = *(s32 *) ((u8 *) arg0 + 0x67C);
    switch (st) {
        case 0:
            break;
        case 1:
            *(s32 *) ((u8 *) arg0 + 0x67C) = 3;
            break;
        case 2:
            break;
        case 3:
            *(s32 *) ((u8 *) arg0 + 0x67C) = 4;
            break;
        case 4:
        case 5:
        case 6:
            break;
    }
}
