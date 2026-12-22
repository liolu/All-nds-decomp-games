/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_020d58e8();                      /* extern */
M2C_UNK func_020d5990();                      /* extern */
extern s32 data_02136bd4;

void func_020d68e8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 0xC);
    func_02069430(M2C_FIELD(arg0, s32 *, 0x34));
    func_0206d6a0();
    func_020d58e8(arg0);
    func_020d5990(arg0);
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    data_02136bd4                = 0;
}
