#include "m2c.h"

M2C_UNK func_02007f8c();       /* extern */
extern M2C_UNK data_02136c84;

void func_02018940(s32 arg0) {
    M2C_FIELD(&data_02136c84, s32 *, 4) = arg0;
    func_02007f8c(arg0, 0, 0x21C);
}
