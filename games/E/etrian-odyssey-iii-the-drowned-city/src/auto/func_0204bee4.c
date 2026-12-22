/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
M2C_UNK func_0202b6e4();                            /* extern */
s32 func_0204c3e8();                                /* extern */
s32 func_0204c3f4();                             /* extern */
M2C_UNK func_0204c45c();                         /* extern */
M2C_UNK func_0204c77c();                         /* extern */
M2C_UNK func_0204c790();                         /* extern */
extern M2C_UNK data_021143c0;

s32 func_0204bee4(void) {
    s32 var_r6;

    if (M2C_FIELD(&data_021143c0, void **, 0x14) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x14) != 0) {
            func_0202b6e4();
            M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x14) = 0;
        }
        if (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x88) != 0) {
            func_0202b6e4();
            M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x88) = 0;
        }
        var_r6 = 0;
        do {
            func_020060d8(func_0204c3f4((u16) (var_r6 + 1)), 0, 0x5D);
            var_r6 += 1;
        } while (var_r6 < 4);
        func_0204c45c(0);
        func_0204c790(0);
        func_0204c77c(0);
        func_020060d8(func_0204c3e8(), 0, 0x5D);
        func_020060d8(func_0204c3f4(0U), 0, 0x5D);
    }
    return 1;
}
