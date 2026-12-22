/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205d784();           /* extern */
M2C_UNK func_0205d868(); /* extern */
extern M2C_UNK data_0210e030;
extern M2C_UNK data_0210e034;

void func_020b3d1c(void) {
    func_0205d868(&data_0210e034, 0, 0x20);
    M2C_FIELD(&data_0210e030, s32 *, 8)    = func_0205d784(0x7A120, 3, 4);
    M2C_FIELD(&data_0210e030, s32 *, 0x18) = 0;
    M2C_FIELD(&data_0210e030, s32 *, 0x1C) = 0x7A120;
    M2C_FIELD(&data_0210e030, s32 *, 0x20) = 0;
    M2C_FIELD(&data_0210e030, s32 *, 0)    = 0;
}
