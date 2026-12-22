/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_0204bc84();                            /* extern */
s32 func_0204c408();                                /* extern */
M2C_UNK func_0205bbb0();                     /* extern */
M2C_UNK func_0205bbcc();                     /* extern */
M2C_UNK func_0205d0cc();                            /* extern */

s32 func_0205d068(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0204a7a0(func_0204a6e8() + 0x1E10, 0x400) != 0) {
        func_0205d0cc();
        if (func_0204c408() != 0) {
            func_0205bbb0(4);
            func_0205bbcc(8);
            var_r4 = 1;
            func_0204bc84();
        }
    } else {
        func_0205bbb0(8);
        var_r4 = 1;
    }
    return var_r4;
}
