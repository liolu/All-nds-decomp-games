/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02074090();                      /* extern */
M2C_UNK func_0207660c();                      /* extern */
M2C_UNK func_0207bf84();                   /* extern */
M2C_UNK func_0207bff8();                   /* extern */
extern M2C_UNK data_0226c9d4;

void func_02076350(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x124)) {
        return;
    }
    func_0207bff8(&data_0226c9d4);
    func_0207660c(arg2);
    M2C_FIELD(arg2, s32 *, 0x124) = 0;
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s8 *, 0x11C)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x118) > 0) {
        func_02074090(arg2);
        M2C_FIELD(arg2, s32 *, 0x118) = 0;
    }
    func_0207bf84(&data_0226c9d4);
}
