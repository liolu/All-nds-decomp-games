/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a15a0();              /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();              /* extern */
extern M2C_UNK data_ov057_0222a05c;

void func_ov057_022250c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp4, (M2C_UNK *) ((s8 *) &data_ov057_0222a05c + (0xC * arg3)));
    func_020a6cf8(sp10, arg1);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    func_020a15a0(sp0, arg2);
}
