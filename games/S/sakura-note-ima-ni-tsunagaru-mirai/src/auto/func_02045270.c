#include "m2c.h"

s32 func_0202eb38();
s32 func_0202f0f0();
s32 func_0202f650();
s32 func_0202d9f4();
s32 func_01ffebd8();
s32 func_01fff1e0();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;

s32 func_02045270(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;

    temp_r0 = func_0202eb38(&data_020b0580, arg1, arg2, arg3, arg4);
    temp_r6 = func_0202f0f0(&data_020b0580, temp_r0);
    if (M2C_FIELD(&data_021c0648, s32 *, 0x84) != 0) {
        temp_r7 = func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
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
    return temp_r0;
}
