/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010560(void);
void func_02010574(s32);
void func_02011008(void *, void *, u32);
extern void *data_ov123_020dfba8;

s32 func_ov123_020c1428(s32 arg0) {
    u16 buf[7];
    u16 mask;
    s32 r5;
    u16 *p;

    r5   = func_02010560();
    p    = (u16 *) data_ov123_020dfba8;
    mask = (u16) (1 << arg0);
    if ((p[1] & mask) == 0) {
        func_02010574(r5);
        return 0;
    }
    func_02011008(p, buf, 0xE);
    func_02010574(r5);
    if ((buf[2] & mask) != 0) {
        return 2;
    }
    if ((buf[3] & mask) != 0) {
        return 3;
    }
    if ((buf[4] & mask) != 0) {
        return 4;
    }
    if ((buf[5] & mask) != 0) {
        return 5;
    }
    if ((buf[6] & mask) != 0) {
        return 6;
    }
    return 1;
}
