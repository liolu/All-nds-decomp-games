/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
s32 func_02053838();                     /* extern */
M2C_UNK func_02053864();                 /* extern */
M2C_UNK func_02055f80();                      /* extern */
extern M2C_UNK data_021818e4;

void func_020561c0(void *arg0, s32 arg1) {
    s16 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        if ((M2C_FIELD(arg0, u8 *, 0xA8) == 0) && (func_02053838(arg0, 1) != 0)) {
            func_02055f80(arg0);
        }
        func_02053864(arg0, arg1);
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x9E);
        if ((temp_r1 != -1) && (M2C_FIELD(arg0, u8 *, 0xA0) != 0)) {
            func_02011128(&data_021818e4, temp_r1, 0x7F);
        }
        M2C_FIELD(arg0, s8 *, 0xAB) = 1;
    }
}
