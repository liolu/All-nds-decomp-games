#include "m2c.h"

s32 func_02076208();                                /* extern */
M2C_UNK func_02076244();                            /* extern */
M2C_UNK func_02086680();                         /* extern */
M2C_UNK func_020e35cc();                         /* extern */

void func_020be130(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x54);
    if (func_02076208() != 0) {
        func_02086680(0xC000034C);
        func_02076244();
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020e35cc(temp_r4);
}
