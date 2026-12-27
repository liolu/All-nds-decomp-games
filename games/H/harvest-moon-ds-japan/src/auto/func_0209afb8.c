/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209a438();                     /* extern */
M2C_UNK func_0209aa8c();                     /* extern */
M2C_UNK func_0209b074();                     /* extern */
M2C_UNK func_020a3fe4();            /* extern */
s32 func_0214c5fc();                                /* extern */
s32 func_0214c7a4();                                /* extern */
s32 func_0214c7f4();                                /* extern */
s32 func_0214c834();                                /* extern */

void func_0209afb8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if ((func_0214c5fc() != 0) && (func_0214c834() != 0) && (func_0214c7a4() == 0x3939)) {
        temp_r0 = func_0214c7f4();
        if (temp_r0 != 0x4A474642) {
            if (temp_r0 == 0x4A4E3441) {
                func_0209aa8c(arg0);
            }
        } else {
            func_0209a438(arg0);
        }
        func_020a3fe4(0x64, 1);
    }
    func_0209b074(arg1);
}
