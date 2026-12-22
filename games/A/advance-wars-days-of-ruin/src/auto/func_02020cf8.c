#include "m2c.h"

M2C_UNK func_02005d60();                         /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_0201d14c();                            /* extern */
M2C_UNK func_0201d224();                            /* extern */
M2C_UNK func_0201d484();                            /* extern */
M2C_UNK func_0201d4c0();                            /* extern */
M2C_UNK func_0201f244();                /* extern */
M2C_UNK func_02021418();                      /* extern */
M2C_UNK func_02021430();                      /* extern */

s32 func_02020cf8(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    var_r1  = 1;
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_02005d60(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_0201d484();
        func_0201d4c0();
        func_0201d224();
    }
    func_0201d14c();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_0201f244(var_r0, 0);
    temp_r5 = func_0200751c();
    func_02021430(temp_r4);
    func_02021418(temp_r4);
    func_02007530(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 0x20);
    return 0;
}
