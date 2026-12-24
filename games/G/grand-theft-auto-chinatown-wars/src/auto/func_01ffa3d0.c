/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206fc9c();
s32 func_0206fda8();
s32 func_01ff8114();
s64 func_01ff8a30();
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1165;
extern M2C_UNK data_021e1224;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e023c;
extern M2C_UNK data_027e025a;
extern M2C_UNK data_027e027c;
extern s32 data_027e02d0;

void func_01ffa3d0(void) {
    s32 temp_r3;
    s64 temp_ret;
    u16 temp_r4;
    void *temp_r5;

    temp_r4 = *(u16 *) 0x04000006;
    if ((s32) temp_r4 < 0xBF) {
        temp_r5 = M2C_FIELD(&data_021e263c, void **, 0x18);
        if ((temp_r5 != NULL) && ((u32) (M2C_FIELD(temp_r5, s32 *, 0xF0) - 2) <= 1U) &&
            ((s32) temp_r4 > func_0206fc9c((s32) temp_r5))) {
            *(s16 *) 0x05000348 = (s16) func_0206fda8((s32) temp_r5, 0xBF - temp_r4);
        }
        if ((M2C_FIELD(&data_021e1224, u8 *, 0x14) != 0) && (M2C_FIELD(&data_021e1164, s8 *, 0) != 0)) {
            temp_r3 = *(s8 *) ((s8 *) &data_021e1165 + M2C_FIELD(&data_027e023c, u8 *, 0x1D)) << 8;
            M2C_FIELD((void *) 0x04001038, s32 *, 0) = (s32) (M2C_FIELD(&data_021e1164, s32 *, 0x18) + temp_r3);
            M2C_FIELD((void *) 0x04001038, s32 *, 4) = (s32) (M2C_FIELD(&data_021e1164, s32 *, 0x1C) + temp_r3);
            M2C_FIELD(&data_021e1164, s32 *, 0x18) =
                (s32) (M2C_FIELD(&data_021e1164, s32 *, 0x18) + M2C_FIELD(&data_021e1164, s16 *, 0x12));
            M2C_FIELD(&data_021e1164, s32 *, 0x1C) =
                (s32) (M2C_FIELD(&data_021e1164, s32 *, 0x1C) + M2C_FIELD(&data_021e1164, s16 *, 0x14));
        }
        if (M2C_FIELD(&data_027e027c, u8 *, 3) != 0) {
            temp_ret            = func_01ff8a30(func_01ff8114((temp_r4 + (data_027e02d0 * 2)) << 8), 0xA000);
            *(s16 *) 0x0400101C = (s32) (temp_ret >> 0x18);
        }
        *(s16 *) 0x04000010                   = (s16) * (s8 *) ((s8 *) &data_027e025a + M2C_FIELD(&data_027e023c, u8 *, 0x1D));
        M2C_FIELD(&data_027e023c, u8 *, 0x1D) = (u8) (M2C_FIELD(&data_027e023c, u8 *, 0x1D) + 1);
        if ((u32) M2C_FIELD(&data_027e023c, u8 *, 0x1D) >= 0x10U) {
            M2C_FIELD(&data_027e023c, u8 *, 0x1D) = 0U;
        }
    }
}
