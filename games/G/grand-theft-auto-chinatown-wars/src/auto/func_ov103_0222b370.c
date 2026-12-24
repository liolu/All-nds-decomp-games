/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov103_0222b3b4();                   /* extern */
M2C_UNK func_ov103_0222b8dc();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222da8c;

void func_ov103_0222b370(s32 arg0) {
    s32 sp4[3];
    s32 sp0[1];

    func_02002008(sp0, 5);
    func_020a3818(sp4, &data_ov103_0222da8c);
    if (func_020be358(&data_021ebfe9, sp4, sp0, 0) == 0) {
        func_ov103_0222b8dc(arg0);
        return;
    }
    func_ov103_0222b3b4(arg0);
}
