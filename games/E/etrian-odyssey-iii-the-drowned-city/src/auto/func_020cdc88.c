/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c680();                         /* extern */
M2C_UNK func_0201dd70(); /* extern */
s32 func_020cca6c();                        /* extern */
M2C_UNK func_020cdc1c();                    /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */

void func_020cdc88(void *arg0) {
    s32 temp_r0;
    s32 var_r7;

    func_0201c680(M2C_FIELD(arg0, s32 *, 0x40));
    if (M2C_FIELD(arg0, u8 *, 0xA9) == 0) {
        return;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0xA9));
    var_r7 = 0;
    do {
        if (func_020cca6c(M2C_FIELD(arg0, s32 *, 0x40), var_r7) != 0) {
            func_020cdc1c(var_r7, 0);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
            if (var_r7 == temp_r0) {
                func_020cdc1c(temp_r0, 1);
            }
        }
        var_r7 += 1;
    } while (var_r7 < 0xD);
    func_ov000_01ff9bf0(0xF8F880FF);
    func_0201dd70(2, M2C_FIELD(arg0, s32 *, 0x24), 0x32, 0x98, 0, 7);
    func_ov000_01ff9bf0(0xC8C8C8FF);
    func_0201dd70(2, M2C_FIELD(arg0, s32 *, 0x28), 0x32, 0xA4, 0, 7);
    func_ov000_01ff9c0c();
}
