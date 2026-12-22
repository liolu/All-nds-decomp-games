/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202e260();  /* extern */
extern M2C_UNK data_02071ebc;
extern M2C_UNK data_02071ec4;

void func_0202fc00(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r7;
    void *var_r2;

    var_r7 = 0;
    if (arg2 > 0) {
        do {
            func_0202e260(arg1, &data_02071ebc);
            var_r7 += 1;
        } while (var_r7 < arg2);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        var_r2 = arg0 + 0x21;
    } else {
        var_r2 = M2C_FIELD(arg0, void **, 0x28);
    }
    func_0202e260(arg1, &data_02071ec4, var_r2);
}
