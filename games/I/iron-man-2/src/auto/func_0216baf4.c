/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02169f74();                   /* extern */
M2C_UNK func_0216bb3c();                            /* extern */
M2C_UNK func_0216bfd4();                            /* extern */
extern s32 data_021b6610;
extern M2C_UNK data_021b6614;

void func_0216baf4(void) {
    if (data_021b6610 == 0) {
        data_021b6610 = 1;
        func_02169f74(&data_021b6614);
        func_0216bb3c();
        func_0216bfd4();
    }
}
