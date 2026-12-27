/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern u32 data_0216c9a0;
void func_0201ead8(s32, u32, s32, s32, s32);
static inline u32 addr(s32 n) {
    return ((((u32) data_0216c9a0 >> 5) + n) << 5) + 0x06218000;
}
M2C_UNK func_02032c24(void *, M2C_UNK);             /* extern */
s8 func_0203374c(M2C_UNK);                          /* extern */
s8 func_02093728(s32);                              /* extern */

void func_02032b74(void *arg0) {
    func_0201ead8(0x19, addr(0), 0, 0, 0);
    func_0201ead8(0x1E, addr(0xA), 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_02093728(0x2C9);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_0203374c(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_0203374c(6);
    func_02032c24(arg0, 0x17);
}
