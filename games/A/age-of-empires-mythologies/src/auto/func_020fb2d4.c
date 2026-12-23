/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_02151830;
extern M2C_UNK data_0215189c;
extern M2C_UNK data_021518a8;

void func_020fb2d4(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_02121af0(&data_021518a8, &data_0215189c, &data_02151830, 0x1D0);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}
