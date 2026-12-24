#include "m2c.h"

M2C_UNK func_0204d78c();                   /* extern */
M2C_UNK func_020b3928();                   /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020ff87c;

void func_02033a34(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_020b3928(&data_020fddd4);
    M2C_FIELD(&data_020fddd4, s8 *, 0x1D8) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4F0) != 0) {
        return;
    }
    func_0204d78c(&data_020ff87c);
}
