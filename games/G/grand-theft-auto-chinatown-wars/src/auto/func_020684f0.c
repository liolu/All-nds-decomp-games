/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();           /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020534b4();                      /* extern */
extern M2C_UNK data_0215e308;
extern M2C_UNK data_021e1040;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;

void *func_020684f0(void *arg0) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e308;
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x88), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0xA8), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0xAC), 0);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5, s32 *, 0x8C), 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
    M2C_FIELD(&data_021e1040, s8 *, 2) = 0;
    func_020534b4(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
