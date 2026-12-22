#include "m2c.h"

M2C_UNK func_0200e2c0();                    /* extern */
extern M2C_UNK data_02055ccc;

void func_02017bd0(void *arg0) {
    M2C_UNK (*temp_r4)(s32, s32, s32);

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_02055ccc + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_0200e2c0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
