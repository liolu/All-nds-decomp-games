#include "m2c.h"

M2C_UNK func_020050f4();     /* extern */
M2C_UNK func_02006f8c();          /* extern */
extern M2C_UNK data_0214b060;
extern M2C_UNK data_0214b1bc;
extern M2C_UNK data_0214b1e0;

void func_020446a0(void) {
    if (!(M2C_FIELD(&data_0214b060, s32 *, 8) & 8)) {
        return;
    }
    func_02006f8c(&data_0214b1e0, 0x6000);
    func_020050f4(&data_0214b1e0, M2C_FIELD(&data_0214b1bc, s32 *, 4) << 0xD, 0x6000);
}
