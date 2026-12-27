#include "m2c.h"

M2C_UNK func_0206a480();                      /* extern */
M2C_UNK func_0206a4e4();                      /* extern */
M2C_UNK func_0206a55c();             /* extern */
extern u8 data_020ec7f8;
extern u16 data_020ec7fe;

s32 func_0206a2d4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 3) {
        func_0206a55c(arg0, 0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x28) != 0) && (data_020ec7f8 & 8) && (data_020ec7fe & 1)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x1C) = -0x200;
    }
    func_0206a4e4(arg0);
    func_0206a480(arg0);
    return 1;
}
