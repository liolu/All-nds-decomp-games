#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
M2C_UNK func_02054e44();              /* extern */
s32 func_02076ea4();                       /* extern */
M2C_UNK func_02077070(); /* extern */
M2C_UNK func_020770b0();     /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c28d8;

s32 func_0204f190(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r7;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r6 = func_0202abf8(arg0, 1);
    var_r7  = 0;
    if (temp_r5 < 0x63) {
        if (func_0202abf8(arg0, 2) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_02054e44(&data_021c1518, var_r1);
    }
    switch (temp_r5) {                              /* irregular */
        case 0x2:
            func_020770b0(&data_021c28d8, 2, 0);
            break;
        case 0x3:
            func_020770b0(&data_021c28d8, 3, 0);
            break;
        case 0x4:
            func_020770b0(&data_021c28d8, 4, 1);
            break;
        case 0x5:
            func_020770b0(&data_021c28d8, 5, temp_r6);
            break;
        case 0x6:
            func_020770b0(&data_021c28d8, 6, temp_r6);
            break;
        case 0x7:
            func_020770b0(&data_021c28d8, 7, temp_r6);
            break;
        case 0x63:
            var_r7 = M2C_FIELD(&data_021c28d8, s32 *, 0x50);
            break;
        default:
            func_02077070(&data_021c28d8, 1, 0);
            break;
    }
    if (temp_r5 != 0x63) {
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        if (func_02076ea4(&data_021c28d8) == 1) {
            do {
                func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            } while (func_02076ea4(&data_021c28d8) == 1);
        }
        var_r7 = M2C_FIELD(&data_021c28d8, s32 *, 0x4C);
    }
    func_0202ae80(arg0, var_r7);
    return 1;
}
