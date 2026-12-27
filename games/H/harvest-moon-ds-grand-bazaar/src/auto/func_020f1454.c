#include "m2c.h"

M2C_UNK func_020f6398();       /* extern */
extern M2C_UNK data_0227e3e4;

void func_020f1454(void) {
    if (M2C_FIELD(&data_0227e3e4, s32 *, 4) != 0) {
        func_020f6398(1, M2C_FIELD(&data_0227e3e4, s32 *, 4), 0);
        M2C_FIELD(&data_0227e3e4, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_0227e3e4, s32 *, 0) == 0) {
        return;
    }
    func_020f6398(1, M2C_FIELD(&data_0227e3e4, s32 *, 0), 0);
    M2C_FIELD(&data_0227e3e4, s32 *, 0) = 0;
}
