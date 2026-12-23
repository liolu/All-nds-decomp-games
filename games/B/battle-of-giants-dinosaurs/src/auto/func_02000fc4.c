/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f9c();              /* extern */
M2C_UNK func_02001004();     /* extern */
extern M2C_UNK data_020af168;
extern s32 data_020c1758;

void func_02000fc4(s32 arg0) {
    s32 sp4;
    s32 sp0;

    if (!(1 & data_020c1758)) {
        sp0 = 0;
        sp4 = 0;
        func_02001004(&data_020af168, &sp4, &sp0);
        data_020c1758 |= 1;
    }
    func_02000f9c(arg0, &data_020af168);
}
