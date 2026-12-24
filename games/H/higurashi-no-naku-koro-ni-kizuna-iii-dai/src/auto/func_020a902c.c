#include "m2c.h"

M2C_UNK func_02080e0c();                            /* extern */
M2C_UNK func_02095db0();                            /* extern */
s32 func_02095ff0();                                /* extern */
extern M2C_UNK data_02245330;
extern M2C_UNK *data_02245334;
extern M2C_UNK func_0205e210;

void func_020a902c(void) {
    switch (M2C_FIELD(&data_02245330, u8 *, 2)) {   /* irregular */
        case 0:
            if (M2C_FIELD(&data_02245330, u16 *, 0) != 0) {
                M2C_FIELD(&data_02245330, u16 *, 0) = (u16) (M2C_FIELD(&data_02245330, u16 *, 0) - 1);
                return;
            }
            M2C_FIELD(&data_02245330, u8 *, 2) = (u8) (M2C_FIELD(&data_02245330, u8 *, 2) + 1);
        case 1:
            if (func_02095ff0() != 0) {
                return;
            }
            M2C_FIELD(&data_02245330, u8 *, 2) = (u8) (M2C_FIELD(&data_02245330, u8 *, 2) + 1);
            return;
        case 2:
            func_02095db0();
            data_02245334 = &func_0205e210;
            func_02080e0c();
            return;
    }
}
