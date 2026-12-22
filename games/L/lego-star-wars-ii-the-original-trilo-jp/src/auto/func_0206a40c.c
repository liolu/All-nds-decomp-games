/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205f39c(); /* extern */
s32 func_02086084();              /* extern */
extern M2C_UNK data_02102db8;
extern M2C_UNK data_02105278;

void func_0206a40c(void *arg0) {
    if (func_02086084(&data_02105278, 4) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 7) = 1;
    func_0205f39c(&data_02102db8, 0, 0x13, 0);
}
