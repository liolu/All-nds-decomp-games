/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02046dd0(); /* extern */
M2C_UNK func_0204d764();                         /* extern */
extern void *data_020cbd2c;
extern M2C_UNK func_0204d328;

void func_0204d2a4(void *arg0) {
    M2C_UNK (*temp_r2)(s32, s32);

    M2C_FIELD(data_020cbd2c, s16 *, 0x1A) = 0;
    M2C_FIELD(data_020cbd2c, s16 *, 0x1C) = 0;
    M2C_FIELD(data_020cbd2c, s16 *, 0x10) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4E) + 0x21) & ~0x1F);
    M2C_FIELD(data_020cbd2c, s16 *, 0x12) = (s16) (((M2C_FIELD(arg0, u16 *, 0x4C) + 0x55) & ~0x1F) * 2);
    M2C_FIELD(data_020cbd2c, u16 *, 0x14) = (u16) M2C_FIELD(arg0, u16 *, 0x4C);
    M2C_FIELD(data_020cbd2c, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0x4E);
    M2C_FIELD(data_020cbd2c, s16 *, 0x18) = (s16) (M2C_FIELD(data_020cbd2c, u16 *, 0x14) - 6);
    func_0204d764(M2C_FIELD(data_020cbd2c, u16 *, 0x16));
    if (func_02046dd0(&func_0204d328, arg0, 0, 1, 0) != 2) {
        temp_r2 = M2C_FIELD(data_020cbd2c, M2C_UNK(**)(s32, s32), 0);
        if (temp_r2 != NULL) {
            temp_r2(0xB, 0);
        }
    }
}
