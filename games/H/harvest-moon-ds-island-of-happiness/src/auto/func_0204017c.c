#include "m2c.h"

s32 func_02040574();     /* extern */
s32 func_020405d0();                       /* extern */
extern M2C_UNK (*data_020ce938)(s32);
extern M2C_UNK data_02110300;
extern M2C_UNK data_02114cc0;

s32 func_0204017c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r5;

    if (func_02040574(&data_02110300, arg0, arg1) != 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_02114cc0, void **, 0x440), s32 *, 0x34);
        if (func_020405d0(&data_02110300) != 0) {
            data_020ce938(temp_r5);
            if (arg2 != temp_r5) {
                data_020ce938(arg2);
            }
            return 1;
        }
        if (arg2 != temp_r5) {
            data_020ce938(arg2);
        }
        return 0;
    }
    data_020ce938(arg2);
    return 1;
}
