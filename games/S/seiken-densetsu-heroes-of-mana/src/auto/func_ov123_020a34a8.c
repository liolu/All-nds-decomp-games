/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void func_ov123_020a25ac(u8 *, u8 *, s32);
extern s32 func_ov123_020a244c(u8 *);
extern s32 func_ov123_020a2764(u8 *, s32, u8 *, s32);
extern void func_ov123_020a3cd4(s32);
extern s32 func_ov123_020a2460(s32);
extern s32 func_ov123_020a3460(s32, u8 *);
extern u8 *func_ov123_020a4994(s32);
extern s32 func_ov123_020a297c(u8 *, u8 *, s32, s32, u8 *, u8 *, s32);
extern void func_ov123_020a4980(u8 *);
extern s32 func_ov123_020a3cc8(void);
extern s32 func_ov123_020a24b0(s32);
extern u8 data_ov123_020d8da0[];
extern u8 data_ov123_020dd578[];

s32 func_ov123_020a34a8(u8 *a0) {
    u8 *r4;
    u8 *r5;
    u8 buf[8];
    s32 ret;
    s32 r6;
    u8 *r7;

    r5 = a0;
    r4 = r5 + 0x18;
    func_ov123_020a25ac(buf, r5 + 0x10, 8);
    ret = func_ov123_020a244c(data_ov123_020d8da0);
    if (func_ov123_020a2764(buf, 8, data_ov123_020d8da0, ret) == -1) {
        func_ov123_020a3cd4(2);
        return -100;
    }
    ret = func_ov123_020a2460(*(u16 *) (r5 + 6));
    ret = func_ov123_020a3460(ret, buf);
    if (ret != 0) {
        return ret;
    }
    if (func_ov123_020a2460(*(u16 *) (r5 + 6)) == 0x1000) {
        func_ov123_020a25ac(data_ov123_020dd578, buf, 8);
    }
    if ((func_ov123_020a2460(*(u16 *) (r5 + 0xC)) & 0xF) == 0) {
        return 0;
    }
    r6 = func_ov123_020a2460(*(u16 *) r4);
    r7 = func_ov123_020a4994(r6);
    if (r7 == 0) {
        func_ov123_020a3cd4(2);
        return 0x64;
    }
    ret = func_ov123_020a297c(r4 + 4, r7, r6, *(u8 *) (r5 + 0xE), r4 + 2, data_ov123_020dd578, 8);
    if (ret < 0) {
        func_ov123_020a4980(r7);
        if (func_ov123_020a3cc8() == 2) {
            return 0x64;
        }
        return 0xC8;
    }
    func_ov123_020a25ac(r4, r7, r6);
    *(u16 *) (r5 + 0xA) = (u16) func_ov123_020a24b0((u16) r6);
    func_ov123_020a4980(r7);
    return 0;
}
