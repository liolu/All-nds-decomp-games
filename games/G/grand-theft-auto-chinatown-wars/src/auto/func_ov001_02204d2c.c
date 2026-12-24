/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02205414();
void func_ov001_0220569c();
void func_ov001_0221653c();
extern void *data_ov001_0221d83c;
extern M2C_UNK func_ov001_02204d8c;

void func_ov001_02204d2c(s32 arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r2;

    func_ov001_02214b54(M2C_FIELD(data_ov001_0221d83c, s32 *, 0xFC), 0, (s32) &sp4, (s32) &sp0);
    temp_r2 = sp0 - 0xC;
    sp0     = temp_r2;
    if (temp_r2 > 0xAA) {
        func_ov001_02205414((s32) M2C_FIELD(data_ov001_0221d83c, u8 *, 0x11D), 4, temp_r2);
        return;
    }
    func_ov001_02205414((s32) M2C_FIELD(data_ov001_0221d83c, u8 *, 0x11D), 4, 0xAA);
    func_ov001_0220569c();
    func_ov001_0221653c(arg0, (s32) &func_ov001_02204d8c);
}
