/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202522c();                                /* extern */
M2C_UNK func_02025274(); /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
extern s32 data_0205fec4;

void func_020253d8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020295ac();
    if (func_0202522c() != 0) {
        func_02025274(data_0205fec4 + 0xC4, 0, arg0, 0);
    }
    func_020295c0(temp_r4);
}
