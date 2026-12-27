/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214c7ec();          /* extern */
M2C_UNK func_0214d344(); /* extern */
extern u8 data_021eefac;
extern u8 data_021eefb0;
extern M2C_UNK data_021ef8c8;
extern M2C_UNK data_021f04c8;

void func_020c9de8(void) {
    if (data_021eefac != 0) {
        func_0214c7ec(&data_021f04c8, 0x200);
        func_0214d344(3, &data_021f04c8, 0x05000200, 0x200);
        data_021eefac = 0;
    }
    if (data_021eefb0 == 0) {
        return;
    }
    func_0214c7ec(&data_021ef8c8, 0x200);
    func_0214d344(3, &data_021ef8c8, 0x05000600, 0x200);
    data_021eefb0 = 0;
}
