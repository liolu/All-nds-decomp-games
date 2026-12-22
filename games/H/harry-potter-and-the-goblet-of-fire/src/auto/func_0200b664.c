/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002164();                   /* extern */
M2C_UNK func_0200bb10();                            /* extern */
M2C_UNK func_0200bc2c();                            /* extern */
extern s32 data_020e9c60;
extern M2C_UNK data_020e9c64;

void func_0200b664(void) {
    if (data_020e9c60 == 0) {
        data_020e9c60 = 1;
        func_02002164(&data_020e9c64);
        func_0200bb10();
        func_0200bc2c();
    }
}
