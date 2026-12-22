#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_0202abf8();                /* extern */
M2C_UNK func_02035c8c();                   /* extern */
M2C_UNK func_02035ce4();                   /* extern */
s32 func_02035df4();                       /* extern */
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c0648;

s32 func_02047470(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02035c8c(&data_021ba59c);
            break;
        case 1:
            func_02035ce4(&data_021ba59c);
            if (func_02035df4(&data_021ba59c) != 0) {
                do {
                    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
                } while (func_02035df4(&data_021ba59c) != 0);
            }
            break;
    }
    return 1;
}
