/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov009_02222340();   /* extern */
M2C_UNK func_ov009_022223c0();                   /* extern */
extern M2C_UNK data_ov009_02223358;

void func_ov009_0222230c(s32 arg0, s32 arg1) {
    s32 sp0[3];

    if (arg1 != 0) {
        func_020a3818(sp0, &data_ov009_02223358);
        func_ov009_02222340(arg0 + 0x1C, sp0, 0);
        return;
    }
    func_ov009_022223c0(arg0 + 0x1C);
}
