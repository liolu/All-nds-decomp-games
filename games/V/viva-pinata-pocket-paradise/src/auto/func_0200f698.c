/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f548();               /* extern */
M2C_UNK func_0200f6f8();            /* extern */
M2C_UNK func_0200f950();                 /* extern */
M2C_UNK func_0202590c();                            /* extern */
M2C_UNK func_02025930();                            /* extern */

void func_0200f698(void *arg0) {
    s16 sp0;

    if (M2C_FIELD(arg0, u16 *, 0x15C) == 0) {
        func_02025930();
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x30E) != 0) {
        sp0 = 0;
        func_0200f548(arg0, &sp0);
        func_0202590c();
        M2C_FIELD(arg0, u8 *, 0x30E) = 0U;
    }
    func_0200f6f8(arg0, 4, 1);
    func_0200f6f8(arg0, 0, 1);
    func_0200f950(arg0, 0x20);
    func_0202590c();
}
