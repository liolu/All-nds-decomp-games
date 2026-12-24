/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_020515b8(); /* extern */
s32 func_0206d8f0();                       /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;

void func_ov152_0223970c(void *arg0) {
    s16 temp_r0;
    s16 temp_r2;

    if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) && (func_0206d8f0(&data_021e1164) != 0)) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0xC) - 0x3F;
        temp_r0 = M2C_FIELD(arg0, s32 *, 8) - 0x3A;
        if ((u32) ((temp_r0 * temp_r0) + (temp_r2 * temp_r2)) < 0x900U) {
            M2C_FIELD(&data_021e263c, s8 *, 0xE) = 1;
            func_020515b8(&data_021e1a3c, 0x12, 0, 0, 0, 0);
            func_02011128(&data_021818e4, 0x142, 0x7F);
        }
    }
}
