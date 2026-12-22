/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ef78();                 /* extern */
M2C_UNK func_0200f144(); /* extern */

void func_0203c8e4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0200ef78(arg0 + 0xB080, (M2C_FIELD(arg0, s32 *, 0xB4DC) * 0x170) + (s32) (arg0 + 0x7870));
        return;
    }
    func_0200f144(arg0 + 0xB080, (M2C_FIELD(arg0, s32 *, 0xB4DC) * 0x170) + (s32) (arg0 + 0x7870), 8, 4);
}
