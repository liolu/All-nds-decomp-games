/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_0202e430();                         /* extern */
M2C_UNK func_0206c154();                            /* extern */
M2C_UNK func_020a1910();                            /* extern */
M2C_UNK func_ov003_021371a0();                      /* extern */
M2C_UNK func_ov003_02137d78();                /* extern */
M2C_UNK func_ov003_02138450();                /* extern */
M2C_UNK func_ov003_0213966c();                      /* extern */

void func_ov003_02137058(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x10));
    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14));
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4_2 * 4)), s32 *, 0x20));
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x2C));
    func_020a1910();
    func_0206c154();
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x30));
    func_ov003_02138450(arg0);
    func_ov003_0213966c();
    func_ov003_021371a0();
    func_0202e430(M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_ov003_02137d78(arg0);
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
