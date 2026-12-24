/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fcca0();       /* extern */
extern M2C_UNK data_0215a788;
extern M2C_UNK data_0215a790;
extern M2C_UNK data_0215a798;
extern M2C_UNK data_0215a7a0;
extern M2C_UNK data_0215a7a8;
extern M2C_UNK data_0215a7b0;
extern M2C_UNK data_021f1f5c;

s32 func_020205dc(s32 arg0, s32 arg1) {
    if ((func_020fcca0(&data_021f1f5c, arg1, &data_0215a788) != 0) ||
        (func_020fcca0(&data_021f1f5c, arg1, &data_0215a790) != 0) ||
        (func_020fcca0(&data_021f1f5c, arg1, &data_0215a798) != 0) ||
        (func_020fcca0(&data_021f1f5c, arg1, &data_0215a7a0) != 0) ||
        (func_020fcca0(&data_021f1f5c, arg1, &data_0215a7a8) != 0) ||
        (func_020fcca0(&data_021f1f5c, arg1, &data_0215a7b0) != 0)) {
        return 1;
    }
    return 0;
}
