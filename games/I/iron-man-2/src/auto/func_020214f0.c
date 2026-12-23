/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021524();                            /* extern */
M2C_UNK func_0216c65c();    /* extern */
M2C_UNK func_0216c99c();                         /* extern */
s32 func_0216c9ac();                             /* extern */
extern s8 data_021ab314;
extern M2C_UNK data_021ab31e;

void func_020214f0(void) {
    func_02021524();
    func_0216c65c(0x20, 4, &data_021ab31e, 5);
    func_0216c99c(2);
    if (func_0216c9ac(2) == 0) {
        data_021ab314 = 1;
    }
}
