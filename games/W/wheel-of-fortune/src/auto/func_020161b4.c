/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02016320();                 /* extern */
M2C_UNK func_0201638c();                 /* extern */
M2C_UNK func_02092d24();               /* extern */
M2C_UNK func_02092e04();                      /* extern */
extern M2C_UNK data_020dab5c;

void *func_020161b4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dab5c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_02092e04(arg0 + 8);
    sp0 = 2;
    func_02092d24(arg0 + 8, &sp0);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    func_02016320(arg0, arg1);
    func_0201638c(arg0, arg2);
    return arg0;
}
