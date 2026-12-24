/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
void func_ov152_02239c10();
void func_ov152_02236994();
void func_020076fc();
extern M2C_UNK data_0215f374;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0118;

void func_02062e18(void) {
    u32 temp_r0;

    if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
        temp_r0 = func_02052f40((s32) &data_021e1a3c) - 0x10;
        switch (temp_r0) {
            case 0:
                if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
                    func_ov152_02239c10(M2C_FIELD(&data_021e1a3c, s32 *, 4));
                }
                if (M2C_FIELD(&data_021e263c, s32 *, 0x1C) == 1) {
                    func_ov152_02236994(M2C_FIELD(M2C_FIELD(&data_021e1a3c, s32 *, 4), s32 *, 0x130));
                    return;
                }
                break;
            case 3:
            case 5:
            case 6:
                func_020076fc((s32) &data_027e0118, 0, (s32) &data_0215f374);
                break;
        }
    } else {
    }
}
