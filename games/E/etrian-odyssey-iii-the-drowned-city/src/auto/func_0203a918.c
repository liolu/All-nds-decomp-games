/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203a23c(); /* extern */
M2C_UNK func_0203a410(); /* extern */
M2C_UNK func_0203a504(); /* extern */
M2C_UNK func_0203a670(); /* extern */

void func_0203a918(void *arg0, s32 arg1) {
    u8 temp_r3;

    func_0203a23c(arg0 + 8, arg0 + 0xB4, arg0 + 0xC4, arg1 + 0x28, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x10C);
    func_0203a410(arg0 + 8, arg0 + 0xB4, arg0 + 0xC4, arg1 + 0x28, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x10D);
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x111);
    if (temp_r3 != 2) {
        func_0203a504(arg0 + 0x18, arg0 + 0xD4, arg1 + 0x98, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x10E,
                      (s32) M2C_FIELD(arg0, s8 *, 0x110), (s32) temp_r3);
    }
    func_0203a670(arg0 + 0xC, arg0 + 0xE0, arg1 + 0x58, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x10F,
                  (s32) M2C_FIELD(arg0, s8 *, 0x112));
}
