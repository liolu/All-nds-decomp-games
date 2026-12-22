#include "m2c.h"

M2C_UNK func_020d31f0();                /* extern */
M2C_UNK func_ov000_02199f50(); /* extern */
extern void **data_027e0058;

void func_020cc050(void) {
    func_020d31f0(M2C_FIELD(*data_027e0058, u16 *, 0x52A4), 1);
    func_ov000_02199f50(0x11, 0, 0, 0);
}
