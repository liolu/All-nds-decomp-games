#include "m2c.h"

M2C_UNK func_02067c04();       /* extern */
s16 func_020c0994();                              /* extern */
M2C_UNK func_020c0c18();                            /* extern */
extern void *data_020f9f84;

void func_020c0a78(u32 arg0) {
    s16 temp_r4;
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 4U) {
        var_r0 = 4;
    }
    temp_r4 = func_020c0994((u8) var_r0);
    func_020c0c18();
    func_02067c04(0, 0, temp_r4);
    M2C_FIELD(data_020f9f84, s16 *, 0x1E) = temp_r4;
}
