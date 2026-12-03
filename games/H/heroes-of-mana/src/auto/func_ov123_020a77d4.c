/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void func_ov123_020a68d8(u8 *, u8 *, s32);
extern s32 func_ov123_020a6778(u8 *);
extern s32 func_ov123_020a6a90(u8 *, s32, u8 *, s32);
extern void func_ov123_020a8000(s32);
extern s32 func_ov123_020a678c(s32);
extern s32 func_ov123_020a778c(s32, u8 *);
extern u8 *func_ov123_020a8cc0(s32);
extern s32 func_ov123_020a6ca8(u8 *, u8 *, s32, s32, u8 *, u8 *, s32);
extern void func_ov123_020a8cac(u8 *);
extern s32 func_ov123_020a7ff4(void);
extern s32 func_ov123_020a67dc(s32);
extern u8 data_ov123_020dd52c[];
extern u8 data_ov123_020e20b8[];

s32 func_ov123_020a77d4(u8 *a0) {
    u8 *r4;
    u8 *r5;
    u8 buf[8];
    s32 ret;
    s32 r6;
    u8 *r7;

    r5 = a0;
    r4 = r5 + 0x18;
    func_ov123_020a68d8(buf, r5 + 0x10, 8);
    ret = func_ov123_020a6778(data_ov123_020dd52c);
    if (func_ov123_020a6a90(buf, 8, data_ov123_020dd52c, ret) == -1) {
        func_ov123_020a8000(2);
        return -100;
    }
    ret = func_ov123_020a678c(*(u16 *) (r5 + 6));
    ret = func_ov123_020a778c(ret, buf);
    if (ret != 0) {
        return ret;
    }
    if (func_ov123_020a678c(*(u16 *) (r5 + 6)) == 0x1000) {
        func_ov123_020a68d8(data_ov123_020e20b8, buf, 8);
    }
    if ((func_ov123_020a678c(*(u16 *) (r5 + 0xC)) & 0xF) == 0) {
        return 0;
    }
    r6 = func_ov123_020a678c(*(u16 *) r4);
    r7 = func_ov123_020a8cc0(r6);
    if (r7 == 0) {
        func_ov123_020a8000(2);
        return 0x64;
    }
    ret = func_ov123_020a6ca8(r4 + 4, r7, r6, *(u8 *) (r5 + 0xE), r4 + 2, data_ov123_020e20b8, 8);
    if (ret < 0) {
        func_ov123_020a8cac(r7);
        if (func_ov123_020a7ff4() == 2) {
            return 0x64;
        }
        return 0xC8;
    }
    func_ov123_020a68d8(r4, r7, r6);
    *(u16 *) (r5 + 0xA) = (u16) func_ov123_020a67dc((u16) r6);
    func_ov123_020a8cac(r7);
    return 0;
}
