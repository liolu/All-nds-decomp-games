/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020e5ad4(u8 *a, s32 b, s32 *c, u8 *d, u8 *e);
void func_ov006_020e6e98(u8 *a, s32 b, s32 c, s32 d, s32 e);

void func_ov006_020eaae8(u8 *arg0, s32 arg1) {
    s32 sp8;
    u8 sp5;
    u8 sp4;
    u8 var_r7;
    u8 *tbl;
    u8 *p;
    u8 *pp4;
    s32 r1v;

    tbl = *(u8 **) arg0;
    p   = (arg1 == 0) ? NULL : *(u8 **) (tbl + (arg1 - 1) * 4 + 0x3C);
    pp4 = &sp4;
    r1v = *(s32 *) (p + 0x44);
    sp8 = -2;
    func_ov006_020e5ad4(arg0, r1v, &sp8, &sp5, pp4);
    var_r7 = sp5;
    if ((u32) var_r7 > (u32) sp4) {
        return;
    }
    do {
        if (((u32) var_r7 < 1U) || ((u32) var_r7 > 4U)) {
            tbl = *(u8 **) arg0;
            if (var_r7 == 0) {
                p = NULL;
            } else {
                p = *(u8 **) (tbl + var_r7 * 4 + 0x38);
            }
            if (p != NULL && !(*(u16 *) (*(u8 **) (p + 0x44) + 0x66) & 1)) {
                func_ov006_020e6e98(arg0, var_r7, arg1, 0xA, 5);
            }
        }
        var_r7 += 1;
    } while ((u32) var_r7 <= (u32) sp4);
}
