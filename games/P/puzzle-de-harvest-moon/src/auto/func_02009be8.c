#include "m2c.h"

M2C_UNK func_02009ca8();                            /* extern */
extern M2C_UNK data_0206d670;

void func_02009be8(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0206d670, s32 *, 0x254) = arg0;
    if (arg1 < 0) {
        return;
    }
    func_02009ca8();
}
