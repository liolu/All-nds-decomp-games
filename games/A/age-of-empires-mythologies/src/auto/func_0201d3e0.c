/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d448();              /* extern */
s32 func_0201d5ec();                       /* extern */
s32 func_0201e5b8();                       /* extern */
M2C_UNK func_0201ede8();                            /* extern */
extern M2C_UNK data_0215acb4;
extern M2C_UNK data_0215acd8;
extern s32 data_0215ace0;
extern M2C_UNK data_0215ace4;

void func_0201d3e0(void) {
    func_0201ede8();
    if ((func_0201d5ec(&data_0215acd8) == 0) && (func_0201e5b8(&data_0215acd8) == 0) &&
        (M2C_FIELD(&data_0215acb4, s32 *, 0x2C) != 0x1A)) {
        func_0201d448(data_0215ace0, &data_0215ace4);
        M2C_FIELD(&data_0215acb4, s32 *, 0x2C) = 0x1A;
    }
}
