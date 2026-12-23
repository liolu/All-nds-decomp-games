/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f50();                            /* extern */
M2C_UNK func_02074f94();                         /* extern */
extern M2C_UNK data_020c6600;
extern M2C_UNK data_020c6680;

void func_02074650(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        M2C_FIELD(&data_020c6680, s32 *, 0x6C) = (s32) temp_r1;
        func_02074f50();
        return;
    }
    if ((M2C_FIELD(&data_020c6600, s32 *, 0x4C) == -1) ||
        ((s32) M2C_FIELD(&data_020c6600, s32 *, 0x50) > (s32) M2C_FIELD(arg0, u16 *, 0xA))) {
        M2C_FIELD(&data_020c6600, s32 *, 0x4C) = (s32) M2C_FIELD(&data_020c6600, s32 *, 0x48);
        M2C_FIELD(&data_020c6600, s32 *, 0x50) = (s32) M2C_FIELD(arg0, u16 *, 0xA);
    }
    M2C_FIELD(&data_020c6600, s32 *, 0x48) = (s32) (M2C_FIELD(&data_020c6600, s32 *, 0x48) + 1);
    func_02074f94(8);
}
