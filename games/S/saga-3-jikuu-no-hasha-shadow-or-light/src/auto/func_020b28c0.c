/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011ef0();                            /* extern */
M2C_UNK func_020b28dc();                            /* extern */
extern u8 data_02148aa4;

void func_020b28c0(void) {
    if (data_02148aa4 == 0) {
        func_02011ef0();
        func_020b28dc();
        data_02148aa4 = 1;
    }
}
