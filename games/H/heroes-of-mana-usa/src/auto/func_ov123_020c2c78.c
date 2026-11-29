/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020e46b0;
void func_0201027c(s32, void *, s32);
void func_02010434(void *, void *, s32);
void func_ov123_020a6378(void *);
u8 *func_ov123_020a4f04(void *);
void func_ov123_020c2b08(s32);

void func_ov123_020c2c78(void) {
    u8 buf[0x18];
    s32 i;
    u8 *src;
    s32 off;
    s32 j;

    func_0201027c(0, data_ov123_020e46b0, 0x400);
    i = 0;
    do {
        data_ov123_020e46b0[(i << 8) + 0xE7] = 0xFF;
        i += 1;
    } while (i < 3);
    func_ov123_020a6378(buf);
    src = func_ov123_020a4f04(buf);
    j   = 0;
    off = 0;
    do {
        func_02010434(src, data_ov123_020e46b0 + off + 0xF0, 14);
        j += 1;
        off += 0x100;
    } while (j < 2);
    i = 0;
    do {
        func_ov123_020c2b08(i);
        i += 1;
    } while (i < 4);
}
