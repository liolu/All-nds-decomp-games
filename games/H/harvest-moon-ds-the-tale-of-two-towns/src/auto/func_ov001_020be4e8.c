/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3320();                      /* extern */
s32 func_ov001_020c186c();                   /* extern */
u16 *func_ov001_020c1930();                  /* extern */
u32 func_ov001_020f7d8c();                   /* extern */
M2C_UNK func_ov001_02113724();          /* extern */
extern u8 data_0204fc6b;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020be4e8(void) {
    M2C_UNK var_r1;
    s32 temp_r0;
    u16 temp_r4;
    u32 temp_r5;

    temp_r5 = func_ov001_020f7d8c(2);
    func_ov001_020b3320();
    temp_r4 = *func_ov001_020c1930(2);
    if (((temp_r5 < 0x3EU) || (temp_r5 > 0x47U)) && (temp_r5 != 0x58) && (temp_r5 != 0x50)) {
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x9FC;
        return;
    }
    temp_r0 = func_ov001_020c186c(2);
    if (data_0204fc6b == temp_r5) {
        var_r1 = 0x34;
    } else if ((u32) temp_r4 >= 0xC350U) {
        var_r1 = 0x54;
    } else if ((u32) temp_r4 >= (u32) (0xC350U >> 1)) {
        var_r1 = 0x55;
    } else {
        var_r1 = 0x56;
    }
    func_ov001_02113724(temp_r0, var_r1);
}
