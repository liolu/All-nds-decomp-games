/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                            /* extern */
s32 func_0211c358(); /* extern */
extern M2C_UNK data_02158200;
extern M2C_UNK func_020197cc;

s32 func_0201978c(void) {
    if (func_0211c358(&func_020197cc, M2C_FIELD(&data_02158200, s32 *, 0x18), (u16) M2C_FIELD(&data_02158200, s32 *, 0x30),
                      M2C_FIELD(&data_02158200, s32 *, 0x38), (s32) (u16) M2C_FIELD(&data_02158200, s32 *, 0x20), 1) != 2) {
        func_020193ec();
        return 0;
    }
    return 1;
}
