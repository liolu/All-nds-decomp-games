#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_01fff1e0();                             /* extern */
s32 func_0202abf8();                /* extern */
s32 func_0202f650();                             /* extern */
M2C_UNK func_02044378();              /* extern */
s32 func_0206f424();                             /* extern */
extern M2C_UNK data_021c0648;

s32 func_02047320(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r6 = func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_0206f424(temp_r5) == 0) {
    loop_2:
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        if (func_01fff1e0(temp_r6) != 0) {
            func_02044378(&data_021c0648, temp_r5);
        } else if (func_0206f424(temp_r5) == 0) {
            goto loop_2;
        }
    }
    return 1;
}
