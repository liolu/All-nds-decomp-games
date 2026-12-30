#include "m2c.h"

M2C_UNK func_0204e088();                   /* extern */
M2C_UNK func_020b50b4();                   /* extern */
extern M2C_UNK data_020fe218;
extern M2C_UNK data_020ffcc0;

void func_02033f44(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_020b50b4(&data_020fe218);
    M2C_FIELD(&data_020fe218, s8 *, 0x1D8) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4F0) != 0) {
        return;
    }
    func_0204e088(&data_020ffcc0);
}
