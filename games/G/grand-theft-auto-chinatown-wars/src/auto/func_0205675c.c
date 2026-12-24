/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007760();           /* extern */
void *func_02007b80();                /* extern */
M2C_UNK func_02011128();         /* extern */
s32 func_02056074();                          /* extern */
extern M2C_UNK data_0217212c;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_027e0118;
extern s32 data_027e02cc;

void func_0205675c(void *arg0, void *arg1) {
    s32 var_r0;
    u32 temp_r0;
    void **temp_r0_2;
    void *temp_r2;

    if ((M2C_FIELD(arg0, u8 *, 0xD5) == 0) && (M2C_FIELD(arg0, u8 *, 0xD4) == 0) && (M2C_FIELD(arg0, u8 *, 0xE1) == 0)) {
        if (M2C_FIELD(&data_0217212c, s32 *, 0x4C) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            M2C_FIELD(arg0, u8 *, 0xE0) = 0U;
            M2C_FIELD(arg0, u8 *, 0xD5) = 0U;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
            temp_r0 = data_027e02cc - M2C_FIELD(arg0, s32 *, 0xDC);
            if ((temp_r0 >= 0xFU) && (temp_r0 <= 0x19U) && ((s32) M2C_FIELD(arg1, s32 *, 0x18) <= 0x10)) {
                M2C_FIELD(arg0, void **, 0xD8) = func_02007b80(&data_027e0118, func_02056074(arg0));
                temp_r2                        = M2C_FIELD(arg0, void **, 0xD8);
                M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
                func_02007760(&data_027e0118, M2C_FIELD(arg0, void **, 0xD8));
                M2C_FIELD(arg0, u8 *, 0xD5) = 1U;
                M2C_FIELD(arg0, u8 *, 0xE0) = 0U;
                func_02011128(&data_021818e4, 0x140, 0x7F);
                temp_r0_2 = M2C_FIELD(arg0, void ***, 0x68);
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_2, 2, 1);
            }
        }
    }
}
