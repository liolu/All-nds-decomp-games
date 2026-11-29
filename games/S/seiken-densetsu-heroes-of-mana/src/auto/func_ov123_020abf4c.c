#include "m2c.h"

void func_ov123_020c48bc(s32, s32, s32 *, s32 *);
void func_ov123_020ab2bc(u8, s32, s32);
void func_ov123_020ab078(void);
void func_ov123_020c7210(s32, void *);
extern u8 *data_ov123_020dfa7c;
extern u8 data_ov123_020d32d0[];
extern u8 func_ov123_020abf2c[];

void func_ov123_020abf4c(s32 arg0) {
    s32 sp4;
    s32 sp0;

    func_ov123_020c48bc(*(s32 *) (data_ov123_020dfa7c + 0xFC), 0, &sp0, &sp4);
    sp4 = sp4 - 0xC;
    if (sp4 > (s32) * (u16 *) (data_ov123_020d32d0 + 2)) {
        func_ov123_020ab2bc(data_ov123_020dfa7c[0x11D], 4, sp4);
        return;
    }
    func_ov123_020ab2bc(data_ov123_020dfa7c[0x11D], 4, *(u16 *) (data_ov123_020d32d0 + 2));
    func_ov123_020ab078();
    func_ov123_020c7210(arg0, func_ov123_020abf2c);
}
