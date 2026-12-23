/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082b84();                             /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern M2C_UNK data_020c59c0;

s32 func_02084364(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r7                             = func_02094fc8();
    temp_r4                             = M2C_FIELD(&data_020c59c0, s32 *, 0);
    temp_r5                             = M2C_FIELD(&data_020c59c0, s32 *, 4);
    M2C_FIELD(&data_020c59c0, s32 *, 0) = 0;
    M2C_FIELD(&data_020c59c0, s32 *, 4) = 0;
    temp_r6                             = func_02082b84(arg0);
    M2C_FIELD(&data_020c59c0, s32 *, 0) = temp_r4;
    M2C_FIELD(&data_020c59c0, s32 *, 4) = temp_r5;
    func_02094fdc(temp_r7);
    return temp_r6;
}
