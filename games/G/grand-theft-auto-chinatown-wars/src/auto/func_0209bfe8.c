/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021eb8b4;

void func_0209bfe8(void) {
    M2C_FIELD(&data_021eb8b4, s8 *, 0x15) = 1;
    if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) && (M2C_FIELD(&data_021e1b3c, s32 *, 0x3C) == 4)) {
        func_0205d7c8(&data_021e1ae8);
    }
    func_020515b8(&data_021e1a3c, 5, 0, 0, 0, 0);
}
