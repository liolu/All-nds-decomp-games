/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad194();                         /* extern */
extern M2C_UNK data_ov051_0222d588;

void func_ov051_02223018(s32 arg0) {
    s32 sp0[3];

    func_020ad194(arg0 + 0x60);
    func_020a3818(sp0, &data_ov051_0222d588);
    func_020ac720(arg0 + 0x60, sp0, 0x100000);
    func_020abf90(arg0 + 0x60, 0);
}
