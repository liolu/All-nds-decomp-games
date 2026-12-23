/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206a10c();                         /* extern */
M2C_UNK func_0206a130();                            /* extern */
extern s32 data_020ab0d0;

void func_0206a2b0(s32 arg0, s32 arg1) {
    if (data_020ab0d0 != arg1) {
        data_020ab0d0 = arg1;
        func_0206a130();
        func_0206a10c(arg0);
    }
}
