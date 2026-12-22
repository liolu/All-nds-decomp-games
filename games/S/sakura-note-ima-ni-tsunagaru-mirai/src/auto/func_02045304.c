#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_01fff1e0();                             /* extern */
s32 func_0202d9f4();                             /* extern */
s32 func_0202ebb8();                       /* extern */
s32 func_0202f0f0();              /* extern */
s32 func_0202f650();                                /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;

s32 func_02045304(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = func_0202ebb8(&data_020b0580);
    temp_r6 = func_0202f0f0(&data_020b0580, arg1);
    if (M2C_FIELD(&data_021c0648, s32 *, 0x84) != 0) {
        temp_r7 = func_0202f650();
        if (func_0202d9f4(temp_r6) == 0) {
        loop_3:
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            if ((temp_r7 == 0) || (func_01fff1e0(temp_r7) == 0)) {
                if (func_0202d9f4(temp_r6) == 0) {
                    goto loop_3;
                }
            }
        }
    }
    return temp_r5;
}
