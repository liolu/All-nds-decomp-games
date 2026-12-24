/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2158(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020ab644();              /* extern */
extern M2C_UNK data_021ebfe3;

void func_ov026_02220ecc(void) {
    s32 sp4[2];

    func_020a2e2c(1, 0);
    func_020a2a3c(sp4, 0, 0);
    func_020a2158(func_020a1988(0), 0xF, sp4, 1, 0);
    func_02002a58(sp4);
    func_020ab644(&data_021ebfe3, 1);
}
