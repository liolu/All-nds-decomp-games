#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
M2C_UNK func_02081fec();                            /* extern */
s32 func_0208b5a8();                                /* extern */
M2C_UNK func_020d4dfc();                            /* extern */
extern M2C_UNK data_0212ba7c;
extern void **data_027e0058;

void func_020d3a3c(void) {
    if (M2C_FIELD(*data_027e0058, u16 *, 0x52B4) != 0) {
        func_020d4dfc();
        return;
    }
    if (func_0208b5a8() != 0) {
        return;
    }
    func_02081fec();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0x19;
    func_01ffa3dc(&data_0212ba7c, 7);
}
