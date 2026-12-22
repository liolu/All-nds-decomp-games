#include "m2c.h"

s32 func_02076208();                                /* extern */
M2C_UNK func_02076244();                            /* extern */
M2C_UNK func_02086680();                         /* extern */
M2C_UNK func_02091c20();            /* extern */
M2C_UNK func_020bf7c4();                            /* extern */
M2C_UNK func_020c4910();                            /* extern */

void func_020c0204(void) {
    if (func_02076208() != 0) {
        func_02086680(0xC000034D);
        func_02076244();
    }
    func_020bf7c4();
    func_02091c20(0x27, 1);
    func_020c4910();
}
