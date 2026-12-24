/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
s32 func_020b30c4();                       /* extern */
M2C_UNK func_ov112_02236f48();                /* extern */
M2C_UNK func_ov112_02239b34();                /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ebff0;

void func_ov112_02239774(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 8) >= 0xC9) && (func_020b30c4(&data_021ebff0) != 0)) {
        temp_r5 = M2C_FIELD(&data_021e1a3c, void **, 4);
        if (M2C_FIELD(temp_r5, u8 *, 0xA6D) == 0) {
            func_ov112_02236f48(temp_r5);
            M2C_FIELD(temp_r5, s32 *, 0xA38) = temp_r4;
            M2C_FIELD(temp_r5, s32 *, 0xA3C) = 0;
            func_02011128(&data_021818e4, 0x140, 0x40);
            func_ov112_02239b34(temp_r5);
        }
    }
}
