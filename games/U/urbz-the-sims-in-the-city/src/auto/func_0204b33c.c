/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201d3c8();                       /* extern */
s32 func_0201f928(); /* extern */
s32 func_0204b294();                                /* extern */
extern M2C_UNK data_0214112c;
extern M2C_UNK data_02141ff0;

void func_0204b33c(void) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0201d3c8(&data_0214112c);
    if (M2C_FIELD(&data_02141ff0, s32 *, 4) == temp_r0) {
        var_r0 = 0;
    } else {
        M2C_FIELD(&data_02141ff0, s32 *, 4) = temp_r0;
        var_r0                              = func_0204b294();
    }
    if (var_r0 == 0) {
        return;
    }
    M2C_FIELD(&data_02141ff0, s32 *, 8) = func_0201f928(0x10, 0xF0, 0x1E, 0x1E, 0x21, var_r0);
}
