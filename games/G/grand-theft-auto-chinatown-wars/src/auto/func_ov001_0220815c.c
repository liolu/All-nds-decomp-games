/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022081ec();
void func_ov001_022046f8();
void func_ov001_022119b0();
s32 func_ov001_02204314();
s32 func_ov001_02214bf8();
void func_ov001_022045e0();
void func_ov001_02206ee4();
extern M2C_UNK data_ov001_022192da;
extern M2C_UNK data_ov001_022192dc;
extern M2C_UNK data_ov001_022192de;
extern M2C_UNK data_ov001_022192e0;
extern M2C_UNK data_ov001_0221d888;
extern M2C_UNK func_ov001_022082f0;

void func_ov001_0220815c(void) {
    s32 temp_r0;
    s32 temp_r3;

    M2C_FIELD(&data_ov001_0221d888, s8 *, 1) = 0;
    func_ov001_022081ec();
    func_ov001_022046f8(0x10);
    func_ov001_022119b0(3);
    func_ov001_02204314(0x39, -1, 0);
    temp_r0                                   = func_ov001_02214bf8(0, 0x5B);
    M2C_FIELD(&data_ov001_0221d888, s32 *, 8) = temp_r0;
    *(M2C_UNK *) temp_r0                      = (s32) (0xE00084 | (*(M2C_UNK *) temp_r0 & 0xFE00FF00));
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d888, s32 *, 8), u16 *, 4) =
        (u16) (0xC00 | (M2C_FIELD(M2C_FIELD(&data_ov001_0221d888, s32 *, 8), u16 *, 4) & 0xFFFFF3FF));
    temp_r3 = M2C_FIELD(&data_ov001_0221d888, u8 *, 0) * 8;
    func_ov001_022045e0(
        (s32) * (u16 *) ((s8 *) &data_ov001_022192da + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_022192de + temp_r3),
        (s32) * (u16 *) ((s8 *) &data_ov001_022192dc + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_022192e0 + temp_r3));
    func_ov001_02206ee4((s32) &func_ov001_022082f0);
}
