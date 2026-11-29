/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020dfb90;
void func_02010e50(s32, void *, s32);
void func_02011008(void *, void *, s32);
void func_ov123_020a204c(void *);
u8 *func_ov123_020a0bd8(void *);
void func_ov123_020be778(s32);

void func_ov123_020be8e8(void) {
    u8 buf[0x18];
    s32 i;
    u8 *src;
    s32 off;
    s32 j;

    func_02010e50(0, data_ov123_020dfb90, 0x400);
    i = 0;
    do {
        data_ov123_020dfb90[(i << 8) + 0xE7] = 0xFF;
        i += 1;
    } while (i < 3);
    func_ov123_020a204c(buf);
    src = func_ov123_020a0bd8(buf);
    j   = 0;
    off = 0;
    do {
        func_02011008(src, data_ov123_020dfb90 + off + 0xF0, 14);
        j += 1;
        off += 0x100;
    } while (j < 2);
    i = 0;
    do {
        func_ov123_020be778(i);
        i += 1;
    } while (i < 4);
}
