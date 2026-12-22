/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b41e4();                     /* extern */
M2C_UNK func_020b966c();                            /* extern */
M2C_UNK func_020b9684();                            /* extern */
extern M2C_UNK data_0210e054;

void func_020b9368(void) {
    if (M2C_FIELD(&data_0210e054, u8 *, 0xA) & 0x20) {
        return;
    }
    func_020b966c();
    func_020b41e4(4);
    M2C_FIELD(&data_0210e054, u8 *, 0xA) = (u8) (M2C_FIELD(&data_0210e054, u8 *, 0xA) & ~1);
    M2C_FIELD(&data_0210e054, s8 *, 9)   = 0x1D;
    func_020b9684();
}
