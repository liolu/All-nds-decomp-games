/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020010bc();                            /* extern */
M2C_UNK func_02002c68();                            /* extern */
extern s32 (*data_020e8bcc)();

void func_020010d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_020e8bcc != NULL) {
            var_r0 = data_020e8bcc();
        }
        if (var_r0 != 0) {
            func_020010bc();
        }
    } else {
        func_02002c68();
    }
}
