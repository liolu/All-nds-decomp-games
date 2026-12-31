/* compiler: 2.0/sp1p5 */
#include "m2c.h"
void func_01ffeb14(void *, void *);
extern u8 data_0209360c[];
void func_0202b2ac(u8 *arg0, u32 arg1) {
    s32 i;
    switch (arg1) {
    case 0:
        arg0[0x20] = 2;
        *(u8 *) (arg0 + 0x24) = 0;
        break;
    case 1:
        arg0[0x20] = 2;
        *(u16 *) (arg0 + 0x24) = 0;
        break;
    case 2:
        arg0[0x20] = 3;
        *(s32 *) (arg0 + 0x24) = 0;
        break;
    case 3:
        arg0[0x20] = 5;
        *(s32 *) (arg0 + 0x24) = 0;
        *(s32 *) (arg0 + 0x28) = 0;
        break;
    case 4:
        arg0[0x20] = 3;
        *(s32 *) (arg0 + 0x24) = 0;
        break;
    case 5:
        arg0[0x20] = 2;
        func_01ffeb14(arg0 + 0x2C, data_0209360c);
        break;
    default:
        return;
    }
    for (i = 0; i < (s32) arg0[0x20]; i++) {
        ((u16 *) arg0)[i] = 0;
    }
    arg0[0x21] = (u8) arg1;
}
