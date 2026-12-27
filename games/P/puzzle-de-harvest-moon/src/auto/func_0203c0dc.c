#include "m2c.h"

M2C_UNK func_0204431c();                /* extern */
extern M2C_UNK data_02074c60;

void func_0203c0dc(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0204431c(arg0, 0);
    M2C_FIELD(&data_02074c60, s32 *, 8) = (s32) (M2C_FIELD(&data_02074c60, s32 *, 8) & ~arg0);
}
