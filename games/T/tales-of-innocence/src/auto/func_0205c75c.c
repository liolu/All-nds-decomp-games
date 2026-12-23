/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
M2C_UNK func_02046990();         /* extern */
s32 func_0205ce54();                                /* extern */
extern M2C_UNK data_021118a8;
extern M2C_UNK data_021118d4;
extern M2C_UNK data_02111eec;

void func_0205c75c(void) {
    if (func_0205ce54() & 1) {
        M2C_FIELD(M2C_FIELD(&data_021118a8, void **, 0x40), M2C_UNK(**)(M2C_UNK *, s32), 4)(&data_021118d4, 0);
        func_02046990(&data_02111eec, 0, 0x28);
        func_02011b48();
        func_02011d10(func_02011b80(), 0xD, M2C_FIELD(&data_021118a8, s32 *, 4), 0x20, 0xF80);
    }
}
