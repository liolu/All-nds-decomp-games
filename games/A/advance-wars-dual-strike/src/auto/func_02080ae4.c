/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c7f4();                                /* extern */
s32 func_0207fec4();                /* extern */
extern M2C_UNK data_022cd0f0;

s32 func_02080ae4(void) {
    s32 temp_r0;

    if (func_0207c7f4() != 0) {
        temp_r0 = (func_0207c7f4() * 0x1634) + (s32) &data_022cd0f0 + 0x162E;
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return func_0207fec4(4, 0);
}
