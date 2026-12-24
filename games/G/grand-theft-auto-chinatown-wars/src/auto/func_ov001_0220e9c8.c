/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022045e0();
void func_ov001_0220456c();
extern M2C_UNK data_ov001_0221959a;
extern M2C_UNK data_ov001_0221959c;
extern M2C_UNK data_ov001_0221959e;
extern M2C_UNK data_ov001_022195a0;
extern u8 data_ov001_0221d8ec;

void func_ov001_0220e9c8(void) {
    s32 temp_r3;
    s32 temp_r4;

    if ((u32) data_ov001_0221d8ec < 4U) {
        temp_r3 = data_ov001_0221d8ec * 8;
        func_ov001_022045e0(
            (s32) * (u16 *) ((s8 *) &data_ov001_0221959a + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221959e + temp_r3),
            (s32) * (u16 *) ((s8 *) &data_ov001_0221959c + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_022195a0 + temp_r3));
        return;
    }
    temp_r4 = data_ov001_0221d8ec * 8;
    func_ov001_0220456c(0, (s32) * (u16 *) ((s8 *) &data_ov001_0221959a + temp_r4),
                        (s32) * (u16 *) ((s8 *) &data_ov001_0221959e + temp_r4),
                        (s32) * (u16 *) ((s8 *) &data_ov001_0221959c + temp_r4));
}
