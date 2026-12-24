/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2290();              /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226e6c;

void func_ov091_022246b4(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp4, (M2C_UNK *) ((s8 *) &data_ov091_02226e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x454))));
    func_020a6cf8(sp10, &data_021ec67c);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    func_020a2290(sp0, 0x3C);
}
