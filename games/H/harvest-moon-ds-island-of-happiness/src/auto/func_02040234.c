#include "m2c.h"

s32 func_02040574();     /* extern */
s32 func_020405d0();                       /* extern */
extern M2C_UNK data_02110300;

s32 func_02040234(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02040574(&data_02110300, arg0, arg1) == 0) {
        return 1;
    }
    return func_020405d0(&data_02110300);
}
