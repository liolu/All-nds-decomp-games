/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204b15c();                  /* extern */
extern M2C_UNK data_02102f60;
extern M2C_UNK data_02103b20;

s32 func_020265a0(void) {
    if (M2C_FIELD(&data_02102f60, s32 *, 0x1C) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_02102f60, s32 *, 0x1C) != 4) {
        return 0;
    }
    func_02025ba4(6);
    if (func_0204b15c(&data_02103b20, 0xD) != 0) {
        func_02025bf4();
        return 0;
    }
    return 1;
}
