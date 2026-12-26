#include "m2c.h"

void func_020274c0(u8 *, s32);
void func_ov123_02077270(void);
void func_02025fb8(u8 *, u8 *, s32);
s32 func_ov123_02075a24(u8 *, s32, u8 *);
s32 func_ov123_02076ddc(s32, s32, s32);
s32 func_020274a4(s32);
void func_02023b94(u8 *, s32, s32);
void func_ov123_020759d4(void);

extern u8 data_ov123_020dc298[];
extern u8 data_ov123_020dc2d8[];
extern u8 data_ov123_020dc258[];
extern u8 data_ov123_020d5370[];
extern u8 data_ov123_020dc2dc[];
extern u8 data_ov123_020dc2e4[];

void func_ov123_020758dc(s32 arg0) {
    u8 buf[0x44];
    s32 r5;
    s32 r;

    func_020274c0(data_ov123_020dc298, arg0);
    *(s32 *) data_ov123_020dc2d8 = -1;
    func_ov123_02077270();
    r5 = (s8) data_ov123_020dc258[0];
    if (r5 == 0) {
        func_02025fb8(buf, data_ov123_020d5370, arg0);
    }
    if (func_ov123_02075a24(r5 != 0 ? data_ov123_020dc258 : buf, 0x6CFC, data_ov123_020dc2dc) == 0) {
        return;
    }
    r                            = func_ov123_02076ddc(2, 2, 0);
    *(s32 *) data_ov123_020dc2d8 = r;
    if (r == -1) {
        return;
    }
    data_ov123_020dc2d8[0xC] = 9;
    r5                       = func_020274a4(arg0);
    func_02023b94(data_ov123_020dc2e4 + 5, arg0, r5 + 1);
    *(s32 *) (data_ov123_020dc2d8 + 0x4C) = r5 + 6;
    func_ov123_020759d4();
    *(s32 *) (data_ov123_020dc2d8 + 0x54) = 0;
}
