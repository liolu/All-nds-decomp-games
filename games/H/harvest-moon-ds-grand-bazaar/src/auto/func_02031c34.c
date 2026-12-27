#include "m2c.h"

M2C_UNK func_020f668c();                            /* extern */
s32 func_020f67a8();                                /* extern */
extern M2C_UNK data_02259384;

void func_02031c34(void) {
    func_020f668c();
    if (func_020f67a8() == 4) {
        M2C_FIELD(&data_02259384, s32 *, 0x260) = 3;
    }
}
