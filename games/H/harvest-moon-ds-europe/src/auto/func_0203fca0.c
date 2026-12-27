/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern u32 data_021795ac;
void func_02025acc(s32, u32, s32, s32, s32);
static inline u32 addr(s32 n) {
    return ((((u32) data_021795ac >> 5) + n) << 5) + 0x06218000;
}
M2C_UNK func_0203fd50(void *, M2C_UNK);             /* extern */
s8 func_020416a4(M2C_UNK);                          /* extern */
s8 func_020a0cec(s32);                              /* extern */

void func_0203fca0(void *arg0) {
    func_02025acc(0x19, addr(0), 0, 0, 0);
    func_02025acc(0x1E, addr(0xA), 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_020a0cec(0x287);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_020416a4(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_020416a4(6);
    func_0203fd50(arg0, 0x17);
}
