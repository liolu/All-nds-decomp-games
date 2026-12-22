#include "m2c.h"

M2C_UNK func_0200debc();                    /* extern */
extern M2C_UNK data_02091e8c;

void func_0201e518(void *arg0) {
    M2C_UNK (*temp_r4)(s32, s32, s32);

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_02091e8c + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_0200debc(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
