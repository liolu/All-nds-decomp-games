#include "m2c.h"

M2C_UNK func_02019ddc();   /* extern */
extern M2C_UNK data_021011d4;
extern M2C_UNK data_02101284;
extern M2C_UNK data_021670fc;

M2C_UNK *func_020ce3e0(void *arg0) {
    func_02019ddc(&data_021670fc, &data_02101284,
                  *((M2C_UNK *) ((s8 *) &data_021011d4 + (M2C_FIELD(arg0, s32 *, 0x130) * 4))));
    return &data_021670fc;
}
