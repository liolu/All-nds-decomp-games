/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020de388(void *a, void *b, s32 c);
extern u8 data_020bcc00[];

void func_ov002_020cff34(u8 *arg0, u8 arg1) {
    u8 *tbl;
    u8 *unit;
    u8 *p;
    s32 sp0[3];

    *(u8 *) (arg0 + 0x118)                   = arg1;
    *(u8 *) (arg0 + 0x1D)                    = arg1;
    *(u8 *) (*(u8 **) (arg0 + 0x144) + 0xB8) = arg1;
    if (arg1 == 0) {
        return;
    }
    tbl  = *(u8 **) (data_020bcc00 + 0xA60);
    unit = *(u8 **) (tbl + 0x110 + ((*(u8 *) (arg0 + 0x118) - 1) * 4));
    if (unit == 0) {
        return;
    }
    if (*(u16 *) (arg0 + 0x1AC) == 0x84) {
        *(s32 *) (*(u8 **) (arg0 + 0x20) + 0xA4) = *(s32 *) (arg0 + 0x168);
        return;
    }
    p      = *(u8 **) (unit + 0x20);
    sp0[0] = *(s32 *) (p + 0x84);
    sp0[1] = *(s32 *) (p + 0x88);
    sp0[2] = *(s32 *) (p + 0x8C);
    if (*(u8 *) (arg0 + 0x17B) == 1) {
        *(s32 *) (*(u8 **) (arg0 + 0x20) + 0xA4) = func_ov002_020de388(*(u8 **) (arg0 + 0x20) + 0x84, sp0, 0);
    } else {
        *(s32 *) (*(u8 **) (arg0 + 0x20) + 0xA4) = *(s32 *) (arg0 + 0x168);
    }
}
