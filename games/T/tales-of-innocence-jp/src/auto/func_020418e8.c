/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02041928();                            /* extern */
M2C_UNK func_02058a48();                            /* extern */
extern M2C_UNK data_02107400;

void func_020418e8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_02107400, s32 *, 0) == 0) {
            var_r0                              = 1;
            M2C_FIELD(&data_02107400, s32 *, 0) = 1;
            if (M2C_FIELD(&data_02107400, s32(**)(), 4) != NULL) {
                var_r0 = M2C_FIELD(&data_02107400, s32(**)(), 4)();
            }
            if (var_r0 != 0) {
                func_02041928();
            }
        }
    } else {
        func_02058a48();
    }
}
