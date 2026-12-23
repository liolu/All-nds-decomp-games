/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
M2C_UNK func_02083c08();                 /* extern */
M2C_UNK func_02083c20();                 /* extern */
s32 func_020887c4();                        /* extern */
extern s32 data_027e00bc;

void func_02036588(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    func_020838e8(arg0, 0x1F1A);
    func_02083680(var_r4, 0x13D, 0x28);
    func_02083c08(var_r4, func_020887c4(0x333, M2C_FIELD(var_r4, s32 *, 0xCC)));
    func_02083c20(var_r4, 1);
    if (var_r4 != NULL) {
        var_r4 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r4, 5);
}
