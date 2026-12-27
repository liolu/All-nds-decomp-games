/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142d54();          /* extern */
M2C_UNK func_02143b2c(); /* extern */
extern u8 data_021c23f8;
extern u8 data_021c2404;
extern M2C_UNK data_021c2b18;
extern M2C_UNK data_021c3718;

void func_020c4210(void) {
    if (data_021c23f8 != 0) {
        func_02142d54(&data_021c3718, 0x200);
        func_02143b2c(3, &data_021c3718, 0x05000000, 0x200);
        data_021c23f8 = 0;
    }
    if (data_021c2404 == 0) {
        return;
    }
    func_02142d54(&data_021c2b18, 0x200);
    func_02143b2c(3, &data_021c2b18, 0x05000400, 0x200);
    data_021c2404 = 0;
}
