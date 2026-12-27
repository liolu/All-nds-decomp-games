#include "m2c.h"

M2C_UNK func_0203c8a4();                            /* extern */
extern M2C_UNK data_0216a3e4;

void func_0205a9d4(void) {
    if (M2C_FIELD(&data_0216a3e4, s32 *, 0x34) != 0) {
        func_0203c8a4();
    }
    if (M2C_FIELD(&data_0216a3e4, s32 *, 0x18) == 0) {
        return;
    }
    func_0203c8a4();
}
