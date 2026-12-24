/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a827c();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_0222578c;

void func_ov065_022234c4(s32 arg0, s32 arg1) {
    s32 sp0[3];

    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov065_0222578c + (0xC * arg1)));
    func_020a827c(&data_021ec7a8, sp0);
}
