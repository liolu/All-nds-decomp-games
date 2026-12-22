#include "m2c.h"

M2C_UNK func_02081fec();                            /* extern */
M2C_UNK func_020b7bbc();                            /* extern */
M2C_UNK func_020d4dfc();                            /* extern */
extern void **data_027e0058;

void func_020d35d8(void) {
    if (M2C_FIELD(*data_027e0058, u16 *, 0x52B4) != 0) {
        func_020d4dfc();
        return;
    }
    func_02081fec();
    func_020b7bbc();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0x16;
}
