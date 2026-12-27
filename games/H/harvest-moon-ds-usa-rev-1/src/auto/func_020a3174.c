#include "m2c.h"

M2C_UNK func_020a30fc(M2C_UNK);                     /* extern */
M2C_UNK func_020a3220(M2C_UNK);                     /* extern */
M2C_UNK func_020a370c(M2C_UNK);                     /* extern */
M2C_UNK func_020ac0bc(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0214a714();                                /* extern */
s32 func_0214a77c();                                /* extern */
s32 func_0214a7c4();                                /* extern */
s32 func_0214a858();                                /* extern */
s32 func_0214ac44();                                /* extern */
M2C_UNK func_0214ac54(M2C_UNK);                     /* extern */

void func_020a3174(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if ((func_0214a858() != 0) && (func_0214a714() != 0) && (func_0214a7c4() == 0x3945)) {
        temp_r0 = func_0214a77c();
        if (temp_r0 != 0x45474642) {
            if (temp_r0 == 0x454E3441) {
                func_0214ac54(1);
                func_020a3220(arg0);
            }
        } else {
            func_0214ac54(1);
            func_020a370c(arg0);
        }
        func_020ac0bc(0x64, 1);
    }
    if (func_0214ac44() != 0) {
        func_0214ac54(0);
    }
    func_020a30fc(arg1);
}
