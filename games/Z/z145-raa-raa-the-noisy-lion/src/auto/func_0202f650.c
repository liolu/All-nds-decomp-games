/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010ddc(); /* extern */
M2C_UNK func_0202e260();      /* extern */
extern M2C_UNK data_0207197f;
extern M2C_UNK data_02071ddc;
extern M2C_UNK data_02071de4;
extern M2C_UNK data_02071df0;
extern M2C_UNK data_02071df8;

void func_0202f650(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r7;
    void *var_r2;

    if (arg1 == 0) {
        func_02010ddc(&data_02071ddc, &data_02071de4, &data_0207197f, 0x5C2);
    }
    var_r7 = 0;
    if (arg2 > 0) {
        do {
            func_0202e260(arg1, &data_02071df0);
            var_r7 += 1;
        } while (var_r7 < arg2);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        var_r2 = arg0 + 0x21;
    } else {
        var_r2 = M2C_FIELD(arg0, void **, 0x28);
    }
    func_0202e260(arg1, &data_02071df8, var_r2);
}
