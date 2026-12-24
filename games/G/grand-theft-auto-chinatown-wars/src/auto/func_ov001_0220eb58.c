/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0221497c();
void func_ov001_02214bac();
void func_ov001_02214a6c();
void func_ov001_02214b10();
extern M2C_UNK data_ov001_0221954a;
extern M2C_UNK data_ov001_0221954c;
extern M2C_UNK data_ov001_0221d8ec;

void func_ov001_0220eb58(void) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_ov001_0221d8ec, u8 *, 0) - 4;
    temp_r4 = temp_r5 * 4;
    func_ov001_02214bac(0, 0x32,
                        func_ov001_0221497c(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 0x10), 0));
    temp_r3 = (temp_r5 + 3) * 4;
    func_ov001_02214a6c(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 0x10), -1,
                        (s32) * (u16 *) ((s8 *) &data_ov001_0221954a + temp_r3),
                        (s32) * (u16 *) ((s8 *) &data_ov001_0221954c + temp_r3));
    func_ov001_02214b10(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 0x10), -1, 3);
}
