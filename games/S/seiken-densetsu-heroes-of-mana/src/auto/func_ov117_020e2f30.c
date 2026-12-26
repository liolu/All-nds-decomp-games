#include "m2c.h"

M2C_UNK func_ov117_020e0060(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020e0090();                      /* extern */
M2C_UNK func_ov117_020e00d0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov117_020ed4c0;

void func_ov117_020e2f30(void) {
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 4)   = 1;
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xC) = 1;
    func_ov117_020e0090();
    if (((u32) (M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) << 7) >> 0x1F) != 0) {
        func_ov117_020e00d0(0xF0, 0x10, 9, 1);
    }
    func_ov117_020e0060(0, 0x400);
}
