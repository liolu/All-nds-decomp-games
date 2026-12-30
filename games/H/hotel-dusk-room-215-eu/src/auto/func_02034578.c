#include "m2c.h"

M2C_UNK func_0204e3f4();                   /* extern */
M2C_UNK func_020b5904();                   /* extern */
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02102d5c;

void func_02034578(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_020b5904(&data_021012b4);
    M2C_FIELD(&data_021012b4, s8 *, 0x1D8) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4F0) != 0) {
        return;
    }
    func_0204e3f4(&data_02102d5c);
}
