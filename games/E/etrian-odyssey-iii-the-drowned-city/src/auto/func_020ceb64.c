/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_020cd02c();                            /* extern */
M2C_UNK func_020ce89c();                            /* extern */
extern s32 data_0213670c;

void func_020ceb64(void *arg0) {
    s32 var_r4;

    func_020ce89c();
    func_020cd02c();
    func_0201db4c(M2C_FIELD(arg0, s32 *, 8));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0xC));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x24));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x28));
    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10));
        var_r4 += 1;
    } while (var_r4 < 5);
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    data_0213670c                = 0;
}
