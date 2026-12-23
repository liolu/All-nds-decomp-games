/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_02151848;
extern M2C_UNK data_0215189c;
extern M2C_UNK data_021518a8;

s32 func_020fb2fc(void *arg0) {
    if (arg0 == NULL) {
        func_02121af0(&data_021518a8, &data_0215189c, &data_02151848, 0x1D7);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
