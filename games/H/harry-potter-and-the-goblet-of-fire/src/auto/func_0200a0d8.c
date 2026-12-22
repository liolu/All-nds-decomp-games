/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002c68();                            /* extern */
M2C_UNK func_0200a090();                            /* extern */
extern s32 data_020e9ba0;
extern s32 (*data_020e9ba4)();

void func_0200a0d8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_020e9ba0 = 1;
        if (data_020e9ba4 != NULL) {
            var_r0 = data_020e9ba4();
        }
        if (var_r0 != 0) {
            func_0200a090();
        }
    } else {
        func_02002c68();
    }
}
