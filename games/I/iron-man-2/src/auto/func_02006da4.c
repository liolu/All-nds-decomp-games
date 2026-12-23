/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006b90();                            /* extern */
M2C_UNK func_02161938();                            /* extern */
extern u8 data_021a3700;

void func_02006da4(void) {
    if (data_021a3700 != 0) {
        func_02006b90();
        func_02161938();
    }
}
