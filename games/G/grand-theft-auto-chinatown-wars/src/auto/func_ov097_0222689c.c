/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b410c();              /* extern */
s32 func_020b4368(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov097_0222689c(void *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_020ad194(&data_021ec67c);
    func_020b410c(&data_021ec67c, 1);
    func_020a6cf8(sp18, &data_021ec67c);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020a6cf8(spC, &data_021ec67c);
    M2C_FIELD(arg0, s32 *, 0x84) = func_020b4368(&data_021ebfe8, 0x1BA, 0x64, 0x1388, spC, 0, 1);
}
