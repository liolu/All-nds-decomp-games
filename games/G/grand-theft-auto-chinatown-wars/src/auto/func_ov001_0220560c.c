/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214a0c();
extern M2C_UNK data_ov001_02218e74;
extern M2C_UNK data_ov001_02218e78;
extern s32 data_ov001_0221d83c;

void func_ov001_0220560c(s32 arg0, s32 arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r0_2;

    if (arg0 >= 0) {
        if (arg0 < 0x2F) {
            temp_r0                      = M2C_FIELD((data_ov001_0221d83c + (arg0 * 4)), void **, 0x30);
            M2C_FIELD(temp_r0, s32 *, 0) = (s32) (0xFFFFF3FF & M2C_FIELD(temp_r0, s32 *, 0));
            M2C_FIELD(temp_r0, u16 *, 4) =
                (u16) ((*(u8 *) ((s8 *) &data_ov001_02218e74 + arg1) << 0xC) | (M2C_FIELD(temp_r0, u16 *, 4) & 0xFFFF0FFF));
            return;
        }
        temp_r2 = arg0 - 0x2F;
        if (temp_r2 < 4) {
            temp_r0_2                      = M2C_FIELD((data_ov001_0221d83c + (temp_r2 * 4)), void **, 0xEC);
            M2C_FIELD(temp_r0_2, s32 *, 0) = (s32) (0xFFFFF3FF & M2C_FIELD(temp_r0_2, s32 *, 0));
            M2C_FIELD(temp_r0_2, u16 *, 4) =
                (u16) ((*(u8 *) ((s8 *) &data_ov001_02218e74 + arg1) << 0xC) | (M2C_FIELD(temp_r0_2, u16 *, 4) & 0xFFFF0FFF));
            return;
        }
        func_ov001_02214a0c(M2C_FIELD((data_ov001_0221d83c + ((arg0 - 0x33) * 4)), s32 *, 0xFC), -1, 0,
                            (s32) * (u8 *) ((s8 *) &data_ov001_02218e78 + arg1));
    }
}
