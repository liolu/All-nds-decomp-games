#include "m2c.h"

M2C_UNK func_02071680();                 /* extern */
extern void *data_0209b144;

void func_020715f4(void *arg0, s32 arg1, u16 *arg2, u16 *arg3) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (arg1 == 0) {
        temp_r1 = (M2C_FIELD(arg0, u16 *, 6) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
        *arg2   = M2C_FIELD(temp_r1, u16 *, 2);
        *arg3   = M2C_FIELD(temp_r1, u16 *, 4);
        return;
    }
    if (arg1 == (M2C_FIELD(arg0, u16 *, 0xA) + 1)) {
        temp_r1_2 = (M2C_FIELD(arg0, u16 *, 8) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
        *arg2     = M2C_FIELD(temp_r1_2, u16 *, 2);
        *arg3     = M2C_FIELD(temp_r1_2, u16 *, 4);
        return;
    }
    func_02071680(arg0, (u16) (arg1 - 1));
}
