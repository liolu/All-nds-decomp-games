/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                         /* extern */
M2C_UNK func_0201bdb8();              /* extern */
M2C_UNK func_020b30c4();                            /* extern */
extern M2C_UNK data_02148ad8;

void func_020b3100(s32 arg0) {
    if (arg0 != 0) {
        func_020b30c4();
        func_0201bdb8(&data_02148ad8, arg0);
        func_01ffa1e4(arg0);
    }
}
