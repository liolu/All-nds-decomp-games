/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f918();                       /* extern */
s32 func_020111e4();   /* extern */
M2C_UNK func_02015dd8();                /* extern */
extern u16 data_020cb1c4;
extern u16 data_020cb1c8;
extern u16 data_020cb1cc;
extern u16 data_020cb1d0;
extern M2C_UNK func_020171b0;

void func_0201797c(void) {
    func_02015dd8(0x80, func_0200f918(&func_020171b0));
    func_02015dd8(0x1D, func_020111e4(&func_020171b0, data_020cb1d0, data_020cb1c8, data_020cb1c4, (s32) data_020cb1cc));
}
