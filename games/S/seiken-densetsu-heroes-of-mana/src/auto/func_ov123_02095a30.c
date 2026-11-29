#include "m2c.h"

void func_02010f74(s32, s32, s32);
void func_ov123_020959b4(s32);
void func_ov123_020733c0(s32);
extern u8 *data_ov123_020dcc04;

void func_ov123_02095a30(u8 *p, s32 b, s32 c, s32 d) {
    if (data_ov123_020dcc04 != NULL) {
        return;
    }
    func_02010f74((s32) p, 0, 0xc);
    *(u16 *) (p + 0x8)  = (u16) b;
    *(u16 *) (p + 0xa)  = 1;
    *(u16 *) (p + 0x4)  = 1;
    *(u16 *) (p + 0x6)  = 0;
    data_ov123_020dcc04 = p;
    func_ov123_020959b4(0);
    func_ov123_020733c0(d);
}
