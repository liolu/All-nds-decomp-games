/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02024168(); /* extern */
s8 func_0203b048();                          /* extern */
M2C_UNK func_0203b46c();             /* extern */
extern u32 data_021ed71c;

void func_0203bb6c(void *arg0) {
    func_02024168(0x19, (data_021ed71c & ~0x1F) + 0x06218000, 0, 0, 0);
    func_02024168(0x1E, ((((u32) data_021ed71c >> 5) + 0xA) << 5) + 0x06218000, 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_0203b048(1);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_0203b048(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_0203b048(6);
    func_0203b46c(arg0, 0x17);
}
