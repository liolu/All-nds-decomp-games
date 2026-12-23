/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f9c();                   /* extern */
M2C_UNK func_020766ac();     /* extern */
M2C_UNK func_020931c8();        /* extern */
extern M2C_UNK data_020b7ccc;
extern u32 data_020c67c4;
extern M2C_UNK data_020c67cc;
extern M2C_UNK data_020ca3c4;
extern M2C_UNK data_020ca3db;

void func_02076648(s32 arg0, M2C_UNK arg1) {
    u32 var_r4;
    u8 *var_r5;

    func_020766ac(&data_020ca3db, arg1, 0);
    func_020931c8(&data_020ca3db, &data_020b7ccc);
    if (arg0 != 0) {
        var_r4 = data_020c67c4;
        if ((var_r4 < (u32) M2C_FIELD(&data_020ca3c4, u16 *, 8)) && ((s32) var_r4 < 0x200)) {
            var_r5 = (M2C_UNK *) ((s8 *) &data_020c67cc + (0x18 * var_r4));
            do {
                if (*var_r5 != 0) {
                    func_02075f9c(var_r5, 1);
                }
                var_r4 += 1;
                var_r5 += 0x18;
            } while ((s32) var_r4 < 0x200);
        }
    }
}
