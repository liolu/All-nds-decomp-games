/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02206568();
void func_ov001_02206774();
void func_ov001_0221653c();
extern void *data_ov001_0221d840;
extern M2C_UNK func_ov001_02206074;

void func_ov001_02206028(s32 arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r1;

    func_ov001_02214b54(M2C_FIELD(data_ov001_0221d840, s32 *, 0x40), 0, (s32) &sp4, (s32) &sp0);
    temp_r1 = sp0 - 0xC;
    sp0     = temp_r1;
    if (temp_r1 > 0xAA) {
        func_ov001_02206568(4, temp_r1);
        return;
    }
    func_ov001_02206568(4, 0xAA);
    func_ov001_02206774();
    func_ov001_0221653c(arg0, (s32) &func_ov001_02206074);
}
