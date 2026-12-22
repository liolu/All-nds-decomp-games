#include "m2c.h"

M2C_UNK func_02028e28();                    /* extern */
extern M2C_UNK data_020eef4c;
extern M2C_UNK data_020eef50;
extern M2C_UNK data_020f3ba0;

void func_0206aa6c(s32 arg0) {
    s16 temp_r3;

    temp_r3 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020f3ba0 + (arg0 * 8))), s16 *, 4);
    func_02028e28(*((M2C_UNK *) ((s8 *) &data_020eef4c + (temp_r3 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_020eef50 + (temp_r3 * 8))));
}
