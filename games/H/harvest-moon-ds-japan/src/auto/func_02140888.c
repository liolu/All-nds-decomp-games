/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213e214();                      /* extern */
M2C_UNK func_02140b44();                      /* extern */
M2C_UNK func_02144ab8();                   /* extern */
M2C_UNK func_02144b2c();                   /* extern */
extern M2C_UNK data_022c122c;

void func_02140888(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_02144b2c(&data_022c122c);
    func_02140b44(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_0213e214(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_02144ab8(&data_022c122c);
}
