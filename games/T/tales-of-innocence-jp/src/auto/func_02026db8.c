/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
s32 func_0204a660();                       /* extern */
M2C_UNK func_02058a48();                            /* extern */
extern M2C_UNK data_02102f60;
extern M2C_UNK func_020267b4;

s32 func_02026db8(void) {
    if (M2C_FIELD(&data_02102f60, s32 *, 0x1C) != 1) {
        func_02058a48();
    }
    func_02025ba4(3);
    if (func_0204a660(&func_020267b4) != 2) {
        func_02025ba4(9);
        return 0;
    }
    return 1;
}
