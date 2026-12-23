/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020562f4();                   /* extern */
M2C_UNK func_02057b9c();                            /* extern */
M2C_UNK func_02057f90();                            /* extern */
extern s32 data_020b30f4;
extern M2C_UNK data_020b30f8;

void func_02057b74(void) {
    if (data_020b30f4 == 0) {
        data_020b30f4 = 1;
        func_020562f4(&data_020b30f8);
        func_02057b9c();
        func_02057f90();
    }
}
