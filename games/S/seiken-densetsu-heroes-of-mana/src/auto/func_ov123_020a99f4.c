#include "m2c.h"

extern void *data_ov123_020dfa28;
extern M2C_UNK func_ov123_020a9978;

void func_ov123_020a9cb8(s32);
void func_ov123_020c48bc(void *, s32, void *, s32 *);
void func_ov123_020c7210(void *, s32);

void func_ov123_020a99f4(void *arg0) {
    s32 sp4;
    u8 sp0[4];
    s32 temp_r0;

    func_ov123_020c48bc(*(void **) ((u8 *) data_ov123_020dfa28 + 8), 0, sp0, &sp4);
    temp_r0 = sp4 + 4;
    sp4     = temp_r0;
    func_ov123_020a9cb8(temp_r0);
    if (sp4 < 0xC0) {
        return;
    }
    func_ov123_020c7210(arg0, (s32) &func_ov123_020a9978);
}
