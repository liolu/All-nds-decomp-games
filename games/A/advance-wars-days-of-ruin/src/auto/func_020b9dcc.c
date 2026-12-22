#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
M2C_UNK func_0207a668();                            /* extern */
M2C_UNK func_020b2268();                            /* extern */
M2C_UNK func_020b9978();                            /* extern */
extern void *data_027e0058;
extern void *data_027e01d8;

void func_020b9dcc(void) {
    M2C_UNK (*temp_r0)();

    func_020b9978();
    func_01ff9ce8(2);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
    temp_r0                              = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 4);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_0207a668();
    func_020b2268();
}
