#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02058ca8();                         /* extern */
M2C_UNK func_02058df4();                            /* extern */
extern M2C_UNK data_021c0570;

s32 func_02049f64(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    func_02058df4();
    func_02058ca8(temp_r4);
    return 1;
}
