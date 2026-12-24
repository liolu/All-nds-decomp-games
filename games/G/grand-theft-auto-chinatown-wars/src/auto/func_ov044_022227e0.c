/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
s32 func_ov044_022227d8();                  /* extern */
extern M2C_UNK data_ov044_02225238;

void func_ov044_022227e0(s32 arg0) {
    s32 sp0[3];

    func_020ac7d0(func_ov044_022227d8(arg0 + 0x64, 3), 0x100000, 0);
    func_020a3818(sp0, &data_ov044_02225238);
    func_020a7564(func_ov044_022227d8(arg0 + 0x64, 3), sp0);
}
