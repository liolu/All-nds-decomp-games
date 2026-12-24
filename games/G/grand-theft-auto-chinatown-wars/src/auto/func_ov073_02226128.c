/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022302dc;

void func_ov073_02226128(void) {
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp0, &data_ov073_022302dc);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
}
