/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010830();                                /* extern */
M2C_UNK func_02025e3c(); /* extern */
M2C_UNK func_ov003_0228f680();        /* extern */
extern u8 data_0204fc6f;
extern u8 data_0204fc70;
extern M2C_UNK data_0204fc72;
extern M2C_UNK data_0204fcaa;
extern M2C_UNK data_0205dd14;
extern M2C_UNK data_0205dd18;
extern M2C_UNK data_0205dd24;
extern M2C_UNK data_0205dd32;

void func_02012fc0(void) {
    M2C_FIELD(&data_0205dd14, s32 *, 0) = 0xB;
    func_ov003_0228f680(func_02010830(), &data_0205dd18);
    func_02025e3c(&data_0204fcaa, &data_0205dd24, 0xE);
    func_02025e3c(&data_0204fc72, &data_0205dd32, 0xE);
    M2C_FIELD(&data_0205dd14, s8 *, 0x2C) = (s8) (data_0204fc70 + 1);
    M2C_FIELD(&data_0205dd14, s8 *, 0x2D) = (s8) (data_0204fc6f + 1);
}
