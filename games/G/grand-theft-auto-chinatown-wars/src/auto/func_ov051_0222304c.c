/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d510;

void func_ov051_0222304c(void) {
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp0, &data_ov051_0222d510);
    func_020ac720(&data_021ec67c, sp0, 0x20100000);
    func_020abf90(&data_021ec67c, 0);
}
