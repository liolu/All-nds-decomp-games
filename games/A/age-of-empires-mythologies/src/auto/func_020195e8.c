/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                            /* extern */
extern M2C_UNK data_02158200;

void func_020195e8(void *arg0) {
    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x10;
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020193ec();
        return;
    }
    func_020193a4(1);
    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x10;
}
