#include "m2c.h"

M2C_UNK func_020ca484();                            /* extern */
M2C_UNK func_020d31f0();                /* extern */
extern void **data_027e0058;

void func_020cbffc(void) {
    func_020d31f0(M2C_FIELD(*data_027e0058, u16 *, 0x52A4), 1);
    func_020ca484();
}
