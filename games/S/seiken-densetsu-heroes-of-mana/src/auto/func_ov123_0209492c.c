/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_ov123_020dcbf0;
extern u8 data_ov123_020d7e78;
extern u8 data_ov123_020d7e80;
extern u8 data_ov123_020d7e8c;
extern u8 data_ov123_020d7e98;
extern u8 data_ov123_020d7ea0;
extern u8 data_ov123_020d7eb0;
extern s32 errno;

s32 func_ov123_02092040(void *a, s32 b);
void func_ov123_02095314(s32 a, s32 b);
s32 func_ov123_02091fec(void *a, void *b);
void func_ov123_020946e8(void);
s32 func_020294c8(void *s);
s32 func_ov123_02091f98(void *a, void *b, void *c, s32 d);

s32 func_ov123_0209492c(void) {
    u8 *r4;
    signed char sp0;
    s32 r2;
    s32 ok;

    r4 = (u8 *) data_ov123_020dcbf0 + 8;
    if (func_ov123_02092040(r4, 0) == 0) {
        func_ov123_02095314(0x10, 0xFFFF9DF3);
        return 0;
    }
    if (func_ov123_02091fec(r4, &data_ov123_020d7e78) != 0) {
        func_ov123_020946e8();
    }
    ok = func_ov123_02091fec(r4, &data_ov123_020d7e80);
    if (ok == 0) {
        func_ov123_02095314(0x10, 0xFFFF9DF3);
        return 0;
    }
    r2 = func_020294c8((void *) ok);
    if (errno == 0x22) {
        func_ov123_02095314(0x10, 0xFFFF9DF3);
        return 0;
    }
    if (r2 != 0xC8) {
        func_ov123_02095314(0x10, (s32) 0xFFFF9E58 - r2);
        return 0;
    }
    if (func_ov123_02091f98(r4, &data_ov123_020d7e8c, &sp0, 4) <= 0) {
        func_ov123_02095314(0x10, 0xFFFF9DF3);
        return 0;
    }
    r2 = func_020294c8(&sp0);
    if (errno == 0x22) {
        func_ov123_02095314(0x10, 0xFFFF9DF3);
        return 0;
    }
    if (r2 >= 0x64) {
        func_ov123_02095314(0x10, (s32) 0xFFFFA240 - r2);
        return 0;
    }
    func_ov123_02091f98(r4, &data_ov123_020d7e98, *(u8 **) ((u8 *) data_ov123_020dcbf0 + 0x1c18) + 4, 0x40);
    func_ov123_02091f98(r4, &data_ov123_020d7ea0, *(u8 **) ((u8 *) data_ov123_020dcbf0 + 0x1c18) + 0x45, 0x12C);
    func_ov123_02091f98(r4, &data_ov123_020d7eb0, &sp0, 1);
    if (sp0 == 0x59) {
        *(s32 *) *(u8 **) ((u8 *) data_ov123_020dcbf0 + 0x1c18) = 1;
    } else {
        *(s32 *) *(u8 **) ((u8 *) data_ov123_020dcbf0 + 0x1c18) = 0;
    }
    return 1;
}
