/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0203db50(s32 arg0, void *arg1, s32 arg2, u16 *arg3) {
    u8 *p = *(u8 **) ((u8 *) arg1 + 0x30);
    u16 *e = (u16 *) (*(u8 **) (p + 4) + (u16) arg2 * 6);

    arg3[0] = e[0];
    arg3[1] = e[1];
    arg3[2] = e[2];
}
