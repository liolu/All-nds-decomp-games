/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dc30();                            /* extern */
M2C_UNK func_02082318();                            /* extern */
M2C_UNK func_02082360();                            /* extern */
extern u8 data_020ce43c;

void func_02082470(void) {
    if (data_020ce43c == 0) {
        func_02082318();
        func_02082360();
        func_0200dc30();
    }
}
