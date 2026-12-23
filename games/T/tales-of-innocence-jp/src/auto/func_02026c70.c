/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
s32 func_0204a398();             /* extern */
extern M2C_UNK data_0208fc8c;
extern M2C_UNK data_02102f60;
extern M2C_UNK func_02026778;

void func_02026c70(s32 arg0) {
    M2C_FIELD(&data_02102f60, s32 *, 0x20) = arg0;
    if (func_0204a398(0xE, &func_02026778, 0) != 0) {
        func_02025ba4(9);
        if (M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
            M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_0208fc8c);
        }
    }
}
