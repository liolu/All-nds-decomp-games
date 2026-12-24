/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216f2e0;
extern M2C_UNK data_0216f34c;
extern M2C_UNK data_0216f358;

void func_0211df30(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_02143468(&data_0216f358, &data_0216f34c, &data_0216f2e0, 0x1D0);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}
