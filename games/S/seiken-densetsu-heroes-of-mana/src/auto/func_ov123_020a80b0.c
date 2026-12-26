/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 data_ov123_020d8e00[];
extern u8 *data_ov123_020d8de4;
extern s32 data_ov123_020de540;
extern u8 data_ov123_020de574[];
extern u8 data_ov123_020dea24[];
extern u8 *func_ov123_020a82c0(u8 *, u32, u8 *, u32);
extern void func_ov123_020a8328(u8 *, u32, u8 *, u32, s32);

void func_ov123_020a80b0(u8 *a0) {
    u8 buf[12];
    u8 *p;
    u8 *q;
    u8 *src;
    u8 *dst;
    u32 k;

    *(u16 *) buf = 0x100;
    src          = data_ov123_020d8e00;
    dst          = buf + 2;
    k            = 7;
    do {
        u8 byte = *src;
        src++;
        *dst = byte;
        dst++;
        k = k - 1;
    } while (k != 0);
    p = func_ov123_020a82c0(data_ov123_020d8de4, 1, buf, 2);
    p = func_ov123_020a82c0(p, 2, buf, 2);
    if (data_ov123_020de540 != 0) {
        p = func_ov123_020a82c0(p, 5, buf, 2);
    }
    q = func_ov123_020a82c0(p, 3, buf + 2, 7);
    if (data_ov123_020de540 != 0) {
        q = func_ov123_020a82c0(q, 4, data_ov123_020de574, 6);
    }
    func_ov123_020a8328(a0, 2, data_ov123_020dea24, (u32) (q - data_ov123_020d8de4) + 8, 0);
}
