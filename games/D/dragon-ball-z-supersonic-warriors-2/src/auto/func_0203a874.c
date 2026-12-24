/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f388(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200f638(M2C_UNK);                     /* extern */
s32 func_0200f72c();                                /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern s32 data_020d60f8;

void func_0203a874(void) {
    s32 temp_r0;

    temp_r0       = func_0200f72c();
    data_020d60f8 = temp_r0;
    if (temp_r0 < 0) {
        func_020aaea0();
    }
    func_0200f388(0x40, 0);
    func_0200f638(0x7F);
}
