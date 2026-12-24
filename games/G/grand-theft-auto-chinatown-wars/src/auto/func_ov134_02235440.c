/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
extern s8 data_021e10c8;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;
extern s32 data_021ebff0;

void func_ov134_02235440(void) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        data_021e10c8 = 1;
        data_021ebff0 = 1;
        func_020515b8(&data_021e1a3c, 0x1C, 0, 0, 0, 0);
    }
}
