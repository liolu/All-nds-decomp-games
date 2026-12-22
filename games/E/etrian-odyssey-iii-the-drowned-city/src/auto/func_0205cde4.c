/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_0204bc84();                            /* extern */
s32 func_0204c408();                                /* extern */
M2C_UNK func_0205bbb0();                         /* extern */
M2C_UNK func_0205d0cc();                            /* extern */

s32 func_0205cde4(void) {
    s32 var_r5;
    void *temp_r0;

    var_r5  = 0;
    temp_r0 = func_0204a6e8();
    if (func_0204a7a0(temp_r0 + 0x1E10, 0x400) != 0) {
        func_0205d0cc();
        if (func_0204c408() != 0) {
            func_0205bbb0(M2C_FIELD(temp_r0, s16 *, 0x1E1C));
            var_r5 = 1;
            func_0204bc84();
        }
    }
    return var_r5;
}
