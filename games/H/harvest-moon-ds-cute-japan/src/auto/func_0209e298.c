/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209d700();                     /* extern */
M2C_UNK func_0209dd60();                     /* extern */
M2C_UNK func_0209e354();                     /* extern */
M2C_UNK func_020a7490();            /* extern */
s32 func_02153c70();                                /* extern */
s32 func_02153e18();                                /* extern */
s32 func_02153e68();                                /* extern */
s32 func_02153ea8();                                /* extern */

void func_0209e298(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if ((func_02153c70() != 0) && (func_02153ea8() != 0) && (func_02153e18() == 0x3939)) {
        temp_r0 = func_02153e68();
        if (temp_r0 != 0x4A474642) {
            if (temp_r0 == 0x4A4E3441) {
                func_0209dd60(arg0);
            }
        } else {
            func_0209d700(arg0);
        }
        func_020a7490(0x6D, 1);
    }
    func_0209e354(arg1);
}
