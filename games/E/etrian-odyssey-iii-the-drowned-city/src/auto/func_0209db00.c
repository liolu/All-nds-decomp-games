/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b75c();                                /* extern */
void *func_0201bbb0();                              /* extern */
s32 func_0209d878();                         /* extern */
s32 func_0209db90();                                /* extern */
s32 func_0209dbcc();                          /* extern */
s32 func_0209e6a4();                                /* extern */

s32 func_0209db00(void *arg0) {
    s32 temp_r4;

    if (func_0201b75c() != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5C) != M2C_FIELD(func_0201bbb0(), u8 *, 4)) {
        return 0;
    }
    if (func_0209dbcc(arg0) != 0) {
        temp_r4 = func_0209d878(1);
        if ((func_0209e6a4() == 0) && (temp_r4 >= 0x1E)) {
            return 0;
        }
        if ((func_0209e6a4() == 1) && (temp_r4 < 0x1E)) {
            return 0;
        }
        goto block_11;
    }
block_11:
    if (func_0209db90() == 0) {
        return 1;
    }
    return 0;
}
