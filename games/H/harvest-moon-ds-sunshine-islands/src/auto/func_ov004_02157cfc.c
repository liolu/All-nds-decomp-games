#include "m2c.h"

M2C_UNK func_02021a04();     /* extern */
M2C_UNK func_02021e7c();                /* extern */
s32 func_ov004_02157c48();                   /* extern */
extern s32 data_ov004_0215c79c;
extern M2C_UNK data_ov004_0215c7a0;
extern M2C_UNK data_ov004_0215ce18;

void func_ov004_02157cfc(M2C_UNK arg0, M2C_UNK arg1) {
    func_02021a04(arg0, &data_ov004_0215ce18, data_ov004_0215c79c);
    func_02021e7c(arg0, *((M2C_UNK *) ((s8 *) &data_ov004_0215c7a0 + (func_ov004_02157c48(arg1) * 4))));
}
