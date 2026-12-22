#include "m2c.h"

M2C_UNK func_020296dc();         /* extern */
s32 func_02031284(); /* extern */
extern M2C_UNK data_020a8598;
extern M2C_UNK func_02032ad4;

s32 func_0203120c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02031284(arg0, arg1, arg2, 2);
    func_020296dc(temp_r0, &func_02032ad4,
                  M2C_FIELD((M2C_FIELD(&data_020a8598, void **, 4) +
                             (M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x51C) * 2)),
                            s16 *, 0x10));
    return temp_r0;
}
