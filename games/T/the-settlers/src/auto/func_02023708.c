#include "m2c.h"

M2C_UNK func_02013438(); /* extern */
M2C_UNK func_0201b758();                      /* extern */
M2C_UNK func_02022864();                            /* extern */
extern M2C_UNK func_02014554;

void func_02023708(void *arg0) {
    s32 temp_r0;
    u16 var_r6;

    func_0201b758(arg0 + 0x484);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48C);
    if (temp_r0 != 0) {
        func_02013438(temp_r0, 0xC, 8, &func_02014554);
        M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    }
    var_r6 = 0;
    do {
        func_0201b758(arg0 + 0x490 + (var_r6 * 4));
        var_r6 += 1;
    } while ((u32) var_r6 < 6U);
    if (M2C_FIELD(arg0, s32 *, 0x4AC) == 0) {
        return;
    }
    func_02022864();
    M2C_FIELD(arg0, s32 *, 0x4AC) = 0;
}
