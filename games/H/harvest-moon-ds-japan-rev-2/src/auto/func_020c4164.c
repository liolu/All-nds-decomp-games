/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142d54();          /* extern */
M2C_UNK func_02143b2c(); /* extern */
extern u8 data_021c2400;
extern u8 data_021c2414;
extern M2C_UNK data_021c2d18;
extern M2C_UNK data_021c3918;

void func_020c4164(void) {
    if (data_021c2414 != 0) {
        func_02142d54(&data_021c3918, 0x200);
        func_02143b2c(3, &data_021c3918, 0x05000200, 0x200);
        data_021c2414 = 0;
    }
    if (data_021c2400 == 0) {
        return;
    }
    func_02142d54(&data_021c2d18, 0x200);
    func_02143b2c(3, &data_021c2d18, 0x05000600, 0x200);
    data_021c2400 = 0;
}
