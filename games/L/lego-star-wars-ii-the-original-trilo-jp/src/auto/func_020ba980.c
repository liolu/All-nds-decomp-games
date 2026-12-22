/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ba9c8();                            /* extern */
s32 func_020d2efc();         /* extern */
extern M2C_UNK data_0210e0c8;

s32 func_020ba980(s32 arg0, M2C_UNK arg1) {
    if (func_020d2efc(&data_0210e0c8, arg0, arg1) < 0) {
        func_020ba9c8();
    }
    return arg0;
}
