/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4bc();               /* extern */
M2C_UNK func_020560cc();            /* extern */
M2C_UNK func_0205aa10();            /* extern */
s32 func_ov144_02235be8();                    /* extern */
M2C_UNK func_ov144_02236570();                      /* extern */
extern s32 data_027e02cc;

void func_ov144_0223598c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x458) == 0) {
        func_020560cc(arg0 + 0xA4, -0x100, 0);
        func_020560cc(arg0 + 0x15C, -0x100, 0);
        func_0205aa10(arg0 + 0x214, 0x100, 0);
        func_0205aa10(arg0 + 0x328, 0x100, 0);
        func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x444), 0x100, 0);
        func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x448), 0x100, 0);
        M2C_FIELD(arg0, s32 *, 0x458) = 1;
        M2C_FIELD(arg0, s32 *, 0x454) = (s32) data_027e02cc;
        func_ov144_02236570();
    }
    if (func_ov144_02235be8(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 2;
    }
}
