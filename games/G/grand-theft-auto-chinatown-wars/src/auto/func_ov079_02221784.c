/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_0222449c;

void func_ov079_02221784(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov079_0222449c);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020ad194(&data_021ec67c);
    func_020a239c(func_020a1988(0), 0);
}
