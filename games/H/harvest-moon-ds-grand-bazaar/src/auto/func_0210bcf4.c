#include "m2c.h"

M2C_UNK func_020c5370();                         /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_0210849c();                            /* extern */
M2C_UNK func_02108574();                            /* extern */
M2C_UNK func_0210870c();                            /* extern */
M2C_UNK func_02108748();                            /* extern */
M2C_UNK func_0210a4cc();                /* extern */
M2C_UNK func_0210c414();                      /* extern */
M2C_UNK func_0210c42c();                      /* extern */

s32 func_0210bcf4(void *arg0) {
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
        func_020c5370(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_0210870c();
        func_02108748();
        func_02108574();
    }
    func_0210849c();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_0210a4cc(var_r0, 0);
    temp_r5 = func_020c6aa8();
    func_0210c42c(temp_r4);
    func_0210c414(temp_r4);
    func_020c6abc(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 0x20);
    return 0;
}
