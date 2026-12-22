/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052814();                /* extern */
M2C_UNK func_0205db7c(); /* extern */
M2C_UNK func_0205dc7c();             /* extern */
M2C_UNK func_0205dcc8();             /* extern */
M2C_UNK func_02064a00();       /* extern */
s32 func_02093c5c();                             /* extern */
extern M2C_UNK data_020f034e;

void func_0207cde4(void *arg0) {
    func_02052814(M2C_FIELD(arg0, s32 *, 0x10), 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x8C;
    M2C_FIELD(arg0, s8 *, 0x27)  = 4;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    func_02064a00(M2C_FIELD(arg0, s32 *, 8), 6, -1);
    M2C_FIELD(arg0, s32 *, 0) = func_02093c5c(M2C_FIELD(arg0, s32 *, 4));
    func_0205db7c(arg0 + 0x14, &data_020f034e, 0xC, 1);
    func_0205dc7c(arg0 + 0x14, 0);
    func_0205dcc8(arg0 + 0x14, 1);
}
