#include "m2c.h"

M2C_UNK func_0202918c();                            /* extern */
extern M2C_UNK data_0214f6f4;

void func_0203958c(void) {
    if (M2C_FIELD(&data_0214f6f4, s32 *, 0x38) != 0) {
        func_0202918c();
    }
    if (M2C_FIELD(&data_0214f6f4, s32 *, 0x30) != 0) {
        func_0202918c();
    }
    M2C_FIELD(&data_0214f6f4, s32 *, 0x38) = 0;
    M2C_FIELD(&data_0214f6f4, s32 *, 0x30) = 0;
}
