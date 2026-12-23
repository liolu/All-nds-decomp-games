/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8();                        /* extern */
void *func_0200ea94();                              /* extern */
s32 func_0200eae0();                   /* extern */
M2C_UNK func_02013710();                    /* extern */

s32 func_0200f808(s32 arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0200ea94();
    var_r0  = func_0200eae0(2, 9, 0xA);
    if (var_r0 == 0) {
        func_02013710(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
            return 3;
        }
        func_0200e980(0x10, arg0);
        var_r0 = func_0200e9d8(0x10, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
