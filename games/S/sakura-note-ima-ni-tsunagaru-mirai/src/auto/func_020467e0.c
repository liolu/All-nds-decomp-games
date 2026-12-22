#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_0202abf8();                /* extern */
M2C_UNK func_02034c70(); /* extern */
M2C_UNK func_02034d74();          /* extern */
M2C_UNK func_0206f3dc();                            /* extern */
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c0648;

s32 func_020467e0(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0202abf8(arg0, 0);
    var_r5  = func_0202abf8(arg0, 1);
    func_0206f3dc();
    if (var_r5 < 0) {
        var_r5 = 0x35D;
    }
    switch (temp_r4) {                              /* irregular */
        case 0:
            func_02034c70(&data_021ba59c, 0, (u16) var_r5, 0);
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            func_02034d74(&data_021ba59c, 0);
            break;
        case 1:
            func_02034c70(&data_021ba59c, 2, (u16) var_r5, 0);
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            func_02034d74(&data_021ba59c, 2);
            break;
        case 2:
            func_02034c70(&data_021ba59c, 1, (u16) var_r5, 0);
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            func_02034d74(&data_021ba59c, 1);
            break;
    }
    return 1;
}
