#include "m2c.h"

M2C_UNK func_0201ec2c();                            /* extern */
extern M2C_UNK data_0205e0b0;

void func_0201e760(void) {
    if (M2C_FIELD(&data_0205e0b0, s32 *, 0) == 0) {
        return;
    }
    if (M2C_FIELD(&data_0205e0b0, s32 *, 4) != 1) {
        return;
    }
    func_0201ec2c();
}
