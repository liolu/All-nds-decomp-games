/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                            /* extern */
s32 func_0211be30();            /* extern */
extern M2C_UNK data_02158200;
extern M2C_UNK data_02158280;
extern M2C_UNK func_02019cf0;

s32 func_02019cbc(void) {
    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x17;
    func_020193a4(3);
    if (func_0211be30(&func_02019cf0, &data_02158280) != 2) {
        func_020193ec();
        return 0;
    }
    return 1;
}
