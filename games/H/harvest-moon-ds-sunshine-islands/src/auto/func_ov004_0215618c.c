#include "m2c.h"

M2C_UNK func_ov004_021561d0();                      /* extern */
M2C_UNK func_ov004_021587f0(); /* extern */
extern M2C_UNK data_ov004_0215c08c;
extern M2C_UNK data_ov004_0215c098;

void func_ov004_0215618c(s32 arg0) {
    func_ov004_021561d0();
    func_ov004_021587f0(arg0 + 0x14, &data_ov004_0215c08c, &data_ov004_0215c098, 0x80, 0x60, 5);
}
