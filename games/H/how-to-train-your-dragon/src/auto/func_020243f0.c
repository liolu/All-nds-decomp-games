/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d076c();                            /* extern */
M2C_UNK func_020d0a04();                         /* extern */
s32 func_020d0a14();                             /* extern */
extern u8 data_02103d34;

void func_020243f0(void) {
    if (data_02103d34 != 0) {
        func_020d076c();
        func_020d0a04(4);
        if (func_020d0a14(4) == 0) {
            data_02103d34 = 0;
        }
    }
}
