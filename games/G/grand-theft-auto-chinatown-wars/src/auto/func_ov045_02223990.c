/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020abb50(); /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ebfe3;

void func_ov045_02223990(void) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_020a2a3c(sp0, 0, 0);
    func_02001970(spC, 0);
    func_02001970(sp8, 0);
    func_020abb50(&data_021ebfe3, spC, sp8, sp0);
    func_02002a58(sp0);
}
