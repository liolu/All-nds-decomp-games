/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210fa0c();                            /* extern */
M2C_UNK func_0210fabc();              /* extern */
s32 func_0210fb08();                        /* extern */
extern M2C_UNK data_02166f64;
extern M2C_UNK func_02110c24;

void func_02110d90(void) {
    if (M2C_FIELD(&data_02166f64, u16 *, 0) == 0) {
        M2C_FIELD(&data_02166f64, u16 *, 0) = 1U;
        func_0210fa0c();
        M2C_FIELD(&data_02166f64, s16 *, 0x10) = 0;
        M2C_FIELD(&data_02166f64, s32 *, 4)    = 0;
        M2C_FIELD(&data_02166f64, s32 *, 0x14) = 0;
        M2C_FIELD(&data_02166f64, s16 *, 0x36) = 0;
        M2C_FIELD(&data_02166f64, s16 *, 0x34) = 0;
        M2C_FIELD(&data_02166f64, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_02166f64, s16 *, 0x38) = 0;
        do {

        } while (func_0210fb08(6, 1) == 0);
        func_0210fabc(6, &func_02110c24);
    }
}
