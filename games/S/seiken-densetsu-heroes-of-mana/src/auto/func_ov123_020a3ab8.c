/* compiler: 1.2/sp3 -proc arm7tdmi -thumb */
#include "m2c.h"

s32 func_ov123_020a244c(u8 *);
void func_ov123_020a25a0(u8 *, s32, s32);
void func_ov123_020a25ac(u8 *, u8 *, s32);
s32 func_ov123_020a3a94(u8 *, s32);
extern s32 data_ov123_020dd58c[];
extern u8 data_ov123_020ddc94[];
extern u8 data_ov123_020dddc4[];
extern u8 data_ov123_020ddef4[];
extern u8 data_ov123_020ddf64[];

s32 func_ov123_020a3ab8(u8 *arg0) {
    u8 *buf = arg0 + 0x117;
    u8 *a   = data_ov123_020ddc94;
    u8 *b   = data_ov123_020dddc4;
    u8 *c   = data_ov123_020ddef4;
    u8 *d   = data_ov123_020ddf64;

    if (buf == NULL) {
        return -1;
    }
    *(u16 *) arg0 = data_ov123_020dd58c[2] & data_ov123_020dd58c[3];
    func_ov123_020a25a0(buf, 0, 0x154);
    if (*(u16 *) arg0 & 1) {
        func_ov123_020a25ac(buf, a + 0x30, *(s32 *) (a + 4));
        func_ov123_020a25ac(buf + 6, a + 0x70, *(s32 *) (a + 4));
        func_ov123_020a25ac(buf + 0xC, a + 0xB0, *(s32 *) (a + 4));
        func_ov123_020a25ac(buf + 0x12, a + 0xF0, *(s32 *) (a + 4));
        if (func_ov123_020a3a94(a + 8, func_ov123_020a244c(a + 8)) != 0) {
            goto fail;
        }
        func_ov123_020a25ac(buf + 0x18, a += 8, func_ov123_020a244c(a + 8));
    }
    if (*(u16 *) arg0 & 2) {
        func_ov123_020a25ac(buf + 0x39, b + 0x30, *(s32 *) (b + 4));
        func_ov123_020a25ac(buf + 0x47, b + 0x70, *(s32 *) (b + 4));
        func_ov123_020a25ac(buf + 0x55, b + 0xB0, *(s32 *) (b + 4));
        func_ov123_020a25ac(buf + 0x63, b + 0xF0, *(s32 *) (b + 4));
        if (func_ov123_020a3a94(b + 8, func_ov123_020a244c(b + 8)) != 0) {
            goto fail;
        }
        func_ov123_020a25ac(buf + 0x71, b += 8, func_ov123_020a244c(b + 8));
    }
    if (*(u16 *) arg0 & 4) {
        if (func_ov123_020a3a94(c + 0x30, *(s32 *) (c + 4) - 1) != 0) {
            goto fail;
        }
        func_ov123_020a25ac(buf + 0x92, c + 0x30, *(s32 *) (c + 4));
        if (func_ov123_020a3a94(c + 8, func_ov123_020a244c(c + 8)) != 0) {
            goto fail;
        }
        func_ov123_020a25ac(buf + 0xD2, c += 8, func_ov123_020a244c(c + 8));
    }
    if (*(u16 *) arg0 & 8) {
        if (func_ov123_020a3a94(d + 0x30, *(s32 *) (d + 4) - 1) != 0) {
            goto fail;
        }
        func_ov123_020a25ac(buf + 0xF3, d + 0x30, *(s32 *) (d + 4));
        if (func_ov123_020a3a94(d + 8, func_ov123_020a244c(d + 8)) != 0) {
            goto fail;
        }
        func_ov123_020a25ac(buf + 0x133, d += 8, func_ov123_020a244c(d + 8));
    }
    arg0[0x116] = 0;
    return 0;
fail:
    func_ov123_020a25a0(buf, 0, 0x154);
    return -1;
}
