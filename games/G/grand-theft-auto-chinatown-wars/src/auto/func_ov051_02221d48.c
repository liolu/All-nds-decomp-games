/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af7e4();            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d774;

void func_ov051_02221d48(void *arg0) {
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp0, &data_ov051_0222d774);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x19);
}
