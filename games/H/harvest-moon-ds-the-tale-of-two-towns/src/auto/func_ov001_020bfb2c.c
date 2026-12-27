/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3320();                      /* extern */
s32 func_ov001_020c186c();                   /* extern */
u16 *func_ov001_020c1930();                  /* extern */
s32 func_ov001_020f7d8c();                   /* extern */
M2C_UNK func_ov001_02113724();          /* extern */
extern u8 data_0204fc6b;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020bfb2c(void) {
    M2C_UNK var_r1;
    s32 temp_r0_2;
    s32 temp_r4;
    u16 *temp_r0;
    u16 temp_r6;

    temp_r4 = func_ov001_020f7d8c(2);
    func_ov001_020b3320();
    temp_r6 = *func_ov001_020c1930(2);
    if (((u32) (M2C_FIELD(func_ov001_020c1930(2), s32 *, 4) << 0xE) >> 0x1F) == 0) {
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x9FC;
        return;
    }
    temp_r0                      = func_ov001_020c1930(2);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) ((M2C_FIELD(temp_r0, s32 *, 8) & ~1) | 1);
    temp_r0_2                    = func_ov001_020c186c(2);
    if (data_0204fc6b == temp_r4) {
        var_r1 = 0x35;
    } else if ((u32) temp_r6 >= 0xC350U) {
        var_r1 = 0x59;
    } else if ((u32) temp_r6 >= (u32) (0xC350U >> 1)) {
        var_r1 = 0x5A;
    } else {
        var_r1 = 0x5B;
    }
    func_ov001_02113724(temp_r0_2, var_r1);
}
