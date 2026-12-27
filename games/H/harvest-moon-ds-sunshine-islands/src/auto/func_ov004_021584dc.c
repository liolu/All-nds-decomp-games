#include "m2c.h"

M2C_UNK func_ov004_021581ec(); /* extern */
M2C_UNK func_ov004_021585f8(); /* extern */
extern M2C_UNK data_ov004_0215cf40;
extern M2C_UNK data_ov004_0215cf5c;
extern M2C_UNK data_ov004_0215cf84;
extern M2C_UNK data_ov004_0215cf90;
extern M2C_UNK data_ov004_0215cf9c;
extern M2C_UNK data_ov004_0215cfa8;

void *func_ov004_021584dc(void *arg0, s32 arg1) {
    func_ov004_021581ec(arg0, &data_ov004_0215cf40, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215cf5c;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg1;
    func_ov004_021585f8(arg0 + 0x14, &data_ov004_0215cf84, &data_ov004_0215cf90, &data_ov004_0215cf9c, &data_ov004_0215cfa8,
                        0xEC, 0xA8, 2);
    return arg0;
}
