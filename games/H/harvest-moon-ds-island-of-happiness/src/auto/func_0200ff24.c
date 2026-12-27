#include "m2c.h"

M2C_UNK func_0201b39c();                    /* extern */
extern M2C_UNK data_020c1a94;

void func_0200ff24(void *arg0) {
    M2C_UNK (*temp_r4)(s32, s32, s32);

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020c1a94 + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_0201b39c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
