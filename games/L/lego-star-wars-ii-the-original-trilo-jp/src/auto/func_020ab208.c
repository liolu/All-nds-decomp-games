/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0201b8a4();                             /* extern */
M2C_UNK func_0201b930();                 /* extern */
s32 func_0201ba78();                             /* extern */
M2C_UNK func_020641b0();                            /* extern */
M2C_UNK func_020ab2a8();                 /* extern */
M2C_UNK func_020ab8a8();              /* extern */
s32 func_020abaa8();             /* extern */
extern M2C_UNK data_0210a5b4;
extern M2C_UNK data_0210a5ec;

s32 func_020ab208(void *arg0, s32 arg1, s32 arg2) {
    if (func_0201ba78(arg1) == 0) {
        return arg1;
    }
    func_020ab2a8(arg0, arg0 + 8);
    M2C_FIELD(arg0, s32 *, 8) = func_020abaa8(&data_0210a5ec, M2C_FIELD(arg0, s32 *, 0xC), arg1);
    func_020641b0();
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) | 2);
    func_020ab8a8(&data_0210a5b4, M2C_FIELD(arg0, u16 *, 0x10));
    if ((arg2 != 0) && (func_0201b8a4(M2C_FIELD(arg0, s32 *, 8) + 0x14) == 0)) {
        func_0201b930(M2C_FIELD(arg0, s32 *, 8) + 0x14, arg0);
    }
    return M2C_FIELD(arg0, s32 *, 8) + 0x14;
}
