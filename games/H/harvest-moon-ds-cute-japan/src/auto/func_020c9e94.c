/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214c7ec();          /* extern */
M2C_UNK func_0214d344(); /* extern */
extern u8 data_021eefc0;
extern u8 data_021eefc4;
extern M2C_UNK data_021ef6c8;
extern M2C_UNK data_021f02c8;

void func_020c9e94(void) {
    if (data_021eefc4 != 0) {
        func_0214c7ec(&data_021f02c8, 0x200);
        func_0214d344(3, &data_021f02c8, 0x05000000, 0x200);
        data_021eefc4 = 0;
    }
    if (data_021eefc0 == 0) {
        return;
    }
    func_0214c7ec(&data_021ef6c8, 0x200);
    func_0214d344(3, &data_021ef6c8, 0x05000400, 0x200);
    data_021eefc0 = 0;
}
