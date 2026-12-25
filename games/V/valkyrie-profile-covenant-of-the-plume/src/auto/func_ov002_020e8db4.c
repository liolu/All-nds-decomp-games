/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e95e0();
extern void *data_020bd660;

void func_ov002_020e8db4(u8 *arg0) {
    s32 i;
    s32 *gp;
    u8 *base;
    s32 temp_r7;
    u8 *p;

    gp      = (s32 *) &data_020bd660;
    base    = (u8 *) *gp;
    temp_r7 = *(s32 *) (base + (((s32) arg0[0x270] - 1) * 4) + 0x110);
    i       = 0;
    if ((s32) * (u8 *) (base + 0x26D) <= 0) {
        return;
    }
    p = arg0 + 0x2C;
    do {
        func_ov002_020e95e0(arg0, p, temp_r7);
        i += 1;
        p += 0x20;
    } while (i < *(u8 *) (*(u8 **) gp + 0x26D));
}
