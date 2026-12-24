/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214a0c();
extern M2C_UNK data_ov001_02219138;
extern M2C_UNK data_ov001_02219144;
extern s32 data_ov001_0221d840;

void func_ov001_022066e8(s32 arg0, s32 arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r0_2;

    if (arg0 >= 0) {
        if (arg0 < 0xA) {
            temp_r0                      = M2C_FIELD((data_ov001_0221d840 + (arg0 * 4)), void **, 0x10);
            M2C_FIELD(temp_r0, s32 *, 0) = (s32) (0xFFFFF3FF & M2C_FIELD(temp_r0, s32 *, 0));
            M2C_FIELD(temp_r0, u16 *, 4) =
                (u16) ((*(u8 *) ((s8 *) &data_ov001_02219144 + arg1) << 0xC) | (M2C_FIELD(temp_r0, u16 *, 4) & 0xFFFF0FFF));
            return;
        }
        temp_r2 = arg0 - 0xA;
        if (temp_r2 < 2) {
            temp_r0_2                      = M2C_FIELD((data_ov001_0221d840 + (temp_r2 * 4)), void **, 0x38);
            M2C_FIELD(temp_r0_2, s32 *, 0) = (s32) (0xFFFFF3FF & M2C_FIELD(temp_r0_2, s32 *, 0));
            M2C_FIELD(temp_r0_2, u16 *, 4) =
                (u16) ((*(u8 *) ((s8 *) &data_ov001_02219144 + arg1) << 0xC) | (M2C_FIELD(temp_r0_2, u16 *, 4) & 0xFFFF0FFF));
            return;
        }
        func_ov001_02214a0c(M2C_FIELD((data_ov001_0221d840 + ((arg0 - 0xC) * 4)), s32 *, 0x40), -1, 0,
                            (s32) * (u8 *) ((s8 *) &data_ov001_02219138 + arg1));
    }
}
