/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02099248();                     /* extern */
M2C_UNK func_0209989c();                     /* extern */
M2C_UNK func_02099e84();                     /* extern */
M2C_UNK func_020a2cd8();            /* extern */
s32 func_0214aa34();                                /* extern */
s32 func_0214abd8();                                /* extern */
s32 func_0214ac28();                                /* extern */
s32 func_0214ac68();                                /* extern */

void func_02099dc8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if ((func_0214aa34() != 0) && (func_0214ac68() != 0) && (func_0214abd8() == 0x3939)) {
        temp_r0 = func_0214ac28();
        if (temp_r0 != 0x4A474642) {
            if (temp_r0 == 0x4A4E3441) {
                func_0209989c(arg0);
            }
        } else {
            func_02099248(arg0);
        }
        func_020a2cd8(0x64, 1);
    }
    func_02099e84(arg1);
}
