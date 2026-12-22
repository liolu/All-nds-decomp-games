#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_01fff1e0();                             /* extern */
M2C_UNK func_0202ee88();              /* extern */
s32 func_0202f084();                  /* extern */
M2C_UNK func_0202f0f0();              /* extern */
s32 func_0202f650();                                /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;

s32 func_020453e8(s32 arg0, s32 arg1) {
    s32 temp_r6;

    if (arg1 == 0) {
        return 1;
    }
    if (func_0202f084(&data_020b0580) == 0) {
        return 1;
    }
    func_0202ee88(&data_020b0580, arg1);
    func_0202f0f0(&data_020b0580, arg1);
    if (func_0202f084(&data_020b0580, arg1) != 0) {
    loop_6:
        if ((M2C_FIELD(&data_021c0648, s32 *, 0x84) != 0) &&
            ((temp_r6 = func_0202f650(), func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84)), (temp_r6 == 0)) ||
             (func_01fff1e0(temp_r6) == 0))) {
            if (func_0202f084(&data_020b0580, arg1) != 0) {
                goto loop_6;
            }
        }
    }
    return 1;
}
