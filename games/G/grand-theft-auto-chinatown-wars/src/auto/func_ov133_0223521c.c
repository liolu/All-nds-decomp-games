/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201a6b8();                              /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;

void func_ov133_0223521c(void) {
    func_02054648();
    if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) && (M2C_FIELD(&data_021e1b3c, s32 *, 0x3C) == 4) &&
        (M2C_FIELD(func_0201a6b8(), s32 *, 0x14) == 6)) {
        func_0205d7c8(&data_021e1ae8);
    }
}
