#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_01fff1e0();                             /* extern */
s32 func_0202abf8();                /* extern */
s32 func_0202f650();                             /* extern */
s32 func_020443f4();                  /* extern */
extern M2C_UNK data_021c0648;

s32 func_020476f0(M2C_UNK arg0) {
    s32 temp_r6;

    temp_r6 = func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_020443f4(&data_021c0648, func_0202abf8(arg0, 0)) != 0) {
    loop_2:
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        if (func_01fff1e0(temp_r6) == 0) {
            if (func_020443f4(&data_021c0648, func_0202abf8(arg0, 0)) != 0) {
                goto loop_2;
            }
        }
    }
    return 1;
}
