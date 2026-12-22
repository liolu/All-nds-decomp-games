/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200f894();                 /* extern */
M2C_UNK func_02035af0();                            /* extern */

void func_02031f38(void *arg0) {
    func_02035af0();
    if (M2C_FIELD(arg0, u8 *, 0x14A) == 1) {
        func_0200f894(arg0 + 0x130, M2C_FIELD(arg0, u16 *, 0x1F8));
    }
    if (M2C_FIELD(arg0, u8 *, 0x176) != 1) {
        return;
    }
    func_0200f894(arg0 + 0x15C, M2C_FIELD(arg0, u16 *, 0x1F8));
}
