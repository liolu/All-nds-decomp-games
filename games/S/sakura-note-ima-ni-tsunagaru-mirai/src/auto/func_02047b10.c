#include "m2c.h"

u32 func_0202abf8();                /* extern */
M2C_UNK func_02056b68();     /* extern */
M2C_UNK func_02056bb0();              /* extern */
extern M2C_UNK data_021c1518;

s32 func_02047b10(M2C_UNK arg0) {
    u32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02056bb0(&data_021c1518, -1);
            break;
        case 1:
        case 2:
            func_02056b68(&data_021c1518, temp_r0, -1);
            break;
        case 3:
            func_02056bb0(&data_021c1518, 0x1BB);
            break;
        case 4:
        case 5:
            func_02056b68(&data_021c1518, temp_r0 - 3, 0xFF);
            break;
    }
    return 1;
}
