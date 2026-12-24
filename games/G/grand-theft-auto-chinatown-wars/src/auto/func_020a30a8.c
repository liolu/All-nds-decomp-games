/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a3b7c();          /* extern */
M2C_UNK func_020b2b0c();         /* extern */
extern M2C_UNK data_021ebff0;

void func_020a30a8(M2C_UNK arg0) {
    if (func_020a3b7c(arg0, 0x10A, 0xF0, 0) != 0) {
        func_020b2b0c(&data_021ebff0, 0x21, 1);
    }
}
