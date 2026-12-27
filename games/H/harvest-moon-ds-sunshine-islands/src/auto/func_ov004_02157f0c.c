#include "m2c.h"

M2C_UNK func_ov004_02157f64();                      /* extern */
M2C_UNK func_ov004_021585f8(); /* extern */
extern M2C_UNK data_ov004_0215ce20;
extern M2C_UNK data_ov004_0215ce2c;
extern M2C_UNK data_ov004_0215ce38;
extern M2C_UNK data_ov004_0215ce44;

void func_ov004_02157f0c(s32 arg0) {
    func_ov004_02157f64();
    func_ov004_021585f8(arg0 + 0x14, &data_ov004_0215ce20, &data_ov004_0215ce2c, &data_ov004_0215ce38, &data_ov004_0215ce44, 0,
                        0, 5);
}
