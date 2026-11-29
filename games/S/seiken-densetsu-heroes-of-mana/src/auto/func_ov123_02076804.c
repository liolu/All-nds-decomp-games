/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d5460[];

void func_02025fb8(s32, void *, u8);

void func_ov123_02076804(u8 *arg0, s32 arg1) {
    u32 i;
    s32 off;

    i   = 0;
    off = 0;
    do {
        func_02025fb8(arg1 + off, data_ov123_020d5460, arg0[i]);
        i += 1;
        off += 2;
    } while (i < 0x10);
}
