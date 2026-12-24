#include "m2c.h"

M2C_UNK func_0201ddac();                            /* extern */
extern M2C_UNK data_02038c20;
extern M2C_UNK data_02038c44;

s32 func_0201ef20(s32 arg0) {
    M2C_FIELD(&data_02038c44, s32 *, 0x20) = 1;
    M2C_FIELD(&data_02038c20, s32 *, 0x20) = 1;
    func_0201ddac();
    return arg0;
}
