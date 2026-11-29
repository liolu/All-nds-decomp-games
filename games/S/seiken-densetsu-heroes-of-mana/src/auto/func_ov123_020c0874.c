#include "m2c.h"
void func_ov123_020c0a98(s32);
void func_ov123_020c48bc(s32, s32, s32 *, s32 *);
void func_ov123_020c7210(void *, void *);
extern u8 *data_ov123_020dfba4;
extern u8 func_ov123_020c0764;
extern u8 func_ov123_020c0818;
void func_ov123_020c0874(void *arg0) {
    s32 sp4;
    s32 sp0;
    func_ov123_020c48bc(*(s32 *) data_ov123_020dfba4, 0, &sp0, &sp4);
    sp4 += 0xC;
    func_ov123_020c0a98(sp4);
    if (sp4 < 0xC0) {
        return;
    }
    if (*(u8 *) (data_ov123_020dfba4 + 0x1E) != 0) {
        func_ov123_020c7210(arg0, &func_ov123_020c0818);
        return;
    }
    func_ov123_020c7210(arg0, &func_ov123_020c0764);
}
