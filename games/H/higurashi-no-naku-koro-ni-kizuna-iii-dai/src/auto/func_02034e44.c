#include "m2c.h"

s32 *func_020351fc();                               /* extern */
M2C_UNK func_02035254();                            /* extern */
M2C_UNK func_0203529c();              /* extern */
M2C_UNK func_02046118();           /* extern */
extern M2C_UNK data_020e2510;
extern M2C_UNK data_020e26a4;
extern u8 data_021092c4;

void func_02034e44(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 *temp_r4;

    if (data_021092c4 == 0) {
        func_0203529c(M2C_FIELD(&data_020e2510, s32 *, 0x28), M2C_FIELD(&data_020e2510, M2C_UNK **, 4));
        return;
    }
    if (arg0 == 0) {
        func_0203529c(M2C_FIELD(&data_020e2510, s32 *, 0x28), M2C_FIELD(&data_020e2510, M2C_UNK **, 0x14));
        return;
    }
    if (arg1 == 0) {
        func_0203529c(M2C_FIELD(&data_020e2510, s32 *, 0x28), &data_020e26a4);
        return;
    }
    temp_r4 = func_020351fc();
    func_02035254();
    func_02046118(*temp_r4, arg1, arg2);
}
