#include "m2c.h"

M2C_UNK func_0204dc0c();                   /* extern */
M2C_UNK func_020b3c54();                   /* extern */
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_020ffd7c;

void func_02033b38(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_020b3c54(&data_020fe2d4);
    M2C_FIELD(&data_020fe2d4, s8 *, 0x1D8) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4F0) != 0) {
        return;
    }
    func_0204dc0c(&data_020ffd7c);
}
