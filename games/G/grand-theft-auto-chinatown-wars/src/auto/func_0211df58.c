/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216f2f8;
extern M2C_UNK data_0216f34c;
extern M2C_UNK data_0216f358;

s32 func_0211df58(void *arg0) {
    if (arg0 == NULL) {
        func_02143468(&data_0216f358, &data_0216f34c, &data_0216f2f8, 0x1D7);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
