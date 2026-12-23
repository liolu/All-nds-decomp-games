/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0214f6e0();              /* extern */
extern u8 data_021a1778;
extern s32 data_021b4634;

void func_0214f71c(M2C_UNK arg0) {
    s32 sp0;

    if (data_021a1778 != 0) {
        sp0           = data_021b4634;
        data_021b4634 = 0x0CE5FACB;
        func_0214f6e0(arg0, &sp0);
        data_021a1778 = 0;
    }
}
