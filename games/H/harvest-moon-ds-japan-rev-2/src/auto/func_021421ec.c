/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021420e0();                            /* extern */
s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */

void func_021421ec(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_021435e4();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_021420e0();
    func_021435f8(temp_r4);
}
