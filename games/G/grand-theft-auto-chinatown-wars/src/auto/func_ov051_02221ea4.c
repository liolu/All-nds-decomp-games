/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad194();                         /* extern */
extern M2C_UNK data_ov051_0222d810;

void func_ov051_02221ea4(s32 arg0) {
    s32 sp0[3];

    func_020ad194(arg0 + 0x3C);
    func_020a3818(sp0, &data_ov051_0222d810);
    func_020ac720(arg0 + 0x3C, sp0, 0x100000);
}
