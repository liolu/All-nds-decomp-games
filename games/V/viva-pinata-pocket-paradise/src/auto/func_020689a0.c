/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02068bc4(); /* extern */
M2C_UNK func_02068e7c();                            /* extern */
extern M2C_UNK data_0209d1b8;
extern M2C_UNK data_020c45de;

void func_020689a0(s32 arg0) {
    if (func_02068bc4(1, arg0, &data_0209d1b8, 3, 0, &data_020c45de) == 0) {
        func_02068e7c();
    }
}
