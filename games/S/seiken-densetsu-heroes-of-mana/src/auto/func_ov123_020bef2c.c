/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200dbe4(void *, char *, u32, u32, u32, u32);
extern u8 *data_ov123_020dfb90;
extern char data_ov123_020d9b4c[];

void func_ov123_020bef2c(void *arg0) {
    u8 *base;
    u8 *t;

    base = data_ov123_020dfb90;
    t    = base + 0x4C0;
    func_0200dbe4(arg0, data_ov123_020d9b4c, t[0], t[1], t[2], t[3]);
}
