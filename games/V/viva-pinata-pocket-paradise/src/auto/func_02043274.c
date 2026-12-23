/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac30();                    /* extern */
extern u8 data_020b091c;

void func_02043274(void) {
    if (data_020b091c != 0) {
        func_0207ac30(5, 1);
        data_020b091c = 0;
    }
}
