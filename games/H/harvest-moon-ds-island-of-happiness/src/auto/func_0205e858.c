#include "m2c.h"

M2C_UNK func_020571b8();                /* extern */
extern M2C_UNK data_020cd2c4;

void func_0205e858(void *arg0) {
    s32 temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020cd2c4 + (M2C_FIELD(arg0, s32 *, 0x58) * 4)));
    if (temp_r0 == 0) {
        return;
    }
    func_020571b8(temp_r0, 2);
}
