/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216c704();                            /* extern */
M2C_UNK func_0216c99c();                         /* extern */
s32 func_0216c9ac();                             /* extern */
extern u8 data_021ab314;

void func_02021524(void) {
    if (data_021ab314 != 0) {
        func_0216c704();
        func_0216c99c(4);
        if (func_0216c9ac(4) == 0) {
            data_021ab314 = 0;
        }
    }
}
