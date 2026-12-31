/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef s32 (*VFnI)(void *, s32);
void func_ov001_021c7548(void *arg0) {
    u32 st = *(u32 *) ((u8 *) arg0 + 0x67C);
    if (st <= 6) {
        switch (st) {
        case 0:
        case 6:
            break;
        case 1:
            *(s32 *) ((u8 *) arg0 + 0x6D0) = 0;
            *(u32 *) ((u8 *) arg0 + 0x67C) = 2;
            break;
        case 2:
            *(u32 *) ((u8 *) arg0 + 0x67C) = 3;
            break;
        case 3:
            *(u32 *) ((u8 *) arg0 + 0x67C) = 4;
            break;
        case 4:
            *(u32 *) ((u8 *) arg0 + 0x67C) = 5;
            break;
        case 5:
            (*(VFnI *) (*(s32 *) arg0 + 0x1FC))(arg0, 1);
            break;
        }
    }
}
