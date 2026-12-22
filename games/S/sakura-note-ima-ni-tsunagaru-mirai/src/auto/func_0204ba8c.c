#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
M2C_UNK func_020566cc();          /* extern */
M2C_UNK func_02056abc();                   /* extern */
extern M2C_UNK data_021c1518;

s32 func_0204ba8c(M2C_UNK arg0) {
    M2C_UNK var_r4;
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {                              /* irregular */
        default:
            if (((u32) (M2C_FIELD(&data_021c1518, s32 *, 0x1C) << 0x19) >> 0x1F) != 0) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            break;
        case 0:
            var_r4 = 0;
            func_02056abc(&data_021c1518);
            break;
        case 1:
            var_r4 = 1;
            func_020566cc(&data_021c1518, 0);
            break;
        case 2:
            var_r4 = 1;
            func_020566cc(&data_021c1518, 1);
            break;
    }
    func_0202ae80(arg0, var_r4);
    return 1;
}
