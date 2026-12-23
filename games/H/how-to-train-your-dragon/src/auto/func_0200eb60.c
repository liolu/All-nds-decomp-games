/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200e378();                          /* extern */
s32 func_0200e9d8();                                /* extern */
M2C_UNK func_0200f354();                    /* extern */
M2C_UNK func_0200f364();                    /* extern */

void func_0200eb60(s32 *arg0) {
    if (func_0200e9d8() != 0) {
        func_0200f364(*arg0, (u32) (*func_0200e378(arg0) << 0x13) >> 0x1B);
        return;
    }
    func_0200f354(*arg0, (u32) (*func_0200e378(arg0) << 0x13) >> 0x1B);
}
