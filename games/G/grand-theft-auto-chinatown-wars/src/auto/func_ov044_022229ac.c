/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov044_022227d8();                  /* extern */
extern M2C_UNK data_ov044_0222522c;

void func_ov044_022229ac(s32 arg0) {
    s32 sp0[3];

    func_020abf90(func_ov044_022227d8(arg0 + 0x64, 0), 1);
    func_020a3818(sp0, &data_ov044_0222522c);
    func_020ac720(func_ov044_022227d8(arg0 + 0x64, 0), sp0, 0x100000);
}
