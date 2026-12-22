/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020104c4();                            /* extern */
M2C_UNK func_0201f1b8();                      /* extern */
extern M2C_UNK data_020fd9d8;

void *func_0201f108(void *arg0, s32 arg1) {
    func_020104c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd9d8;
    M2C_FIELD(arg0, s32 *, 0x228)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1C2)  = 0x78;
    M2C_FIELD(arg0, s8 *, 0x1C0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x21C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x220)  = 0;
    if (arg1 == 0x185) {
        func_0201f1b8(arg0);
    } else if (arg1 != 0x57) {
        M2C_FIELD(arg0, s8 *, 0x1C0) = 2;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1C0) = 6;
        func_0201f1b8(arg0);
    }
    return arg0;
}
