#include "m2c.h"

M2C_UNK func_0207c424();   /* extern */
extern void *data_020ef5d4;
extern M2C_UNK data_0210f388;

void func_0207778c(void) {
    if (M2C_FIELD(data_020ef5d4, u8 *, 0x3A) == 0) {
        func_0207c424(3, 4, 4);
    } else {
        func_0207c424(3, 1, 4);
    }
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
