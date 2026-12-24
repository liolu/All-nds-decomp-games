/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022076bc();
void func_ov001_022046f8();
s32 func_ov001_02204314();
void func_ov001_022119b0();
void func_ov001_022045e0();
void func_ov001_02206ee4();
extern M2C_UNK data_ov001_02219266;
extern M2C_UNK data_ov001_02219268;
extern M2C_UNK data_ov001_0221926a;
extern M2C_UNK data_ov001_0221926c;
extern u8 data_ov001_0221d87c;
extern M2C_UNK func_ov001_02207754;

void func_ov001_02207664(void) {
    s32 temp_r3;

    func_ov001_022076bc();
    func_ov001_022046f8(0);
    func_ov001_02204314(0x2E, -1, 0);
    func_ov001_022119b0(4);
    temp_r3 = data_ov001_0221d87c * 8;
    func_ov001_022045e0(
        (s32) * (u16 *) ((s8 *) &data_ov001_02219266 + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221926a + temp_r3),
        (s32) * (u16 *) ((s8 *) &data_ov001_02219268 + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221926c + temp_r3));
    func_ov001_02206ee4((s32) &func_ov001_02207754);
}
