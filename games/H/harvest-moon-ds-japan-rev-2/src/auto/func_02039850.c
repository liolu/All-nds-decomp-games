/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020221e4(); /* extern */
s8 func_02038d4c();                          /* extern */
M2C_UNK func_02039150();             /* extern */
extern u32 data_021c0ddc;

void func_02039850(void *arg0) {
    func_020221e4(0x19, (data_021c0ddc & ~0x1F) + 0x06218000, 0, 0, 0);
    func_020221e4(0x1E, ((((u32) data_021c0ddc >> 5) + 0xA) << 5) + 0x06218000, 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_02038d4c(1);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_02038d4c(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_02038d4c(6);
    func_02039150(arg0, 0x17);
}
