/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
void func_02038384();
void *func_020197fc();                              /* extern */
s32 func_02038374();                                /* extern */
extern M2C_UNK func_0205f0e4;

s32 func_0205f1b0(void) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = func_0202f368();
    func_0206e770();
    var_r4 = 0;
    if ((M2C_FIELD(func_020197fc(), s16 *, 0x16) != 4) &&
        (M2C_FIELD(temp_r5, s32 *, 0x3C) == M2C_FIELD(temp_r5, s32 *, 0x40))) {
        var_r4 = 1;
    }
    temp_r0 = func_02038374();
    if ((temp_r0 != 2) && (var_r4 != 1)) {
        return temp_r0;
    }
    func_02038384(0);
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_0205f0e4;
    return (s32) &func_0205f0e4;
}
