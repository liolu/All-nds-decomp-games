#include "m2c.h"

M2C_UNK func_02035fc0();                /* extern */
extern M2C_UNK data_020b4ab8;

void func_ov002_02170f08(void *arg0) {
    s32 temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020b4ab8 + (M2C_FIELD(arg0, s32 *, 0x6C) * 4)));
    if (temp_r0 == 0) {
        return;
    }
    func_02035fc0(temp_r0, 2);
}
