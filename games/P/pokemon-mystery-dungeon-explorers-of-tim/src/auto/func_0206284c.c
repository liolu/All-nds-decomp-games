#include "m2c.h"

M2C_UNK func_02061aa8();             /* extern */
extern M2C_UNK data_022b54a0;

s32 func_0206284c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *var_r4;

    var_r4 = M2C_FIELD(&data_022b54a0, void **, 0x58);
    if (var_r4 != NULL) {
        do {
            if ((((u32) (M2C_FIELD(var_r4, u8 *, 0) << 0x1E) >> 0x1F) == 1) && (M2C_FIELD(var_r4, s32 *, 0x18) == arg0)) {
                if (arg1 == 0) {
                    func_02061aa8(var_r4, arg2);
                } else if (M2C_FIELD(var_r4, u16 *, 0x1C) == arg1) {
                    func_02061aa8(var_r4, arg2);
                }
            }
            var_r4 = M2C_FIELD(var_r4, void **, 0xB4);
        } while (var_r4 != NULL);
    }
    return 0;
}
