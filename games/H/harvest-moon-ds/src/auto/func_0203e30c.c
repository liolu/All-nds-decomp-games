/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern u32 data_02180f94;
void func_020244b0(s32, u32, s32, s32, s32);
static inline u32 addr(s32 n) {
    return ((((u32) data_02180f94 >> 5) + n) << 5) + 0x06218000;
}
M2C_UNK func_0203e3bc(void *, M2C_UNK);             /* extern */
s8 func_0203fb00(M2C_UNK);                          /* extern */
s8 func_020aae40(s32);                              /* extern */

void func_0203e30c(void *arg0) {
    func_020244b0(0x19, addr(0), 0, 0, 0);
    func_020244b0(0x1E, addr(0xA), 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_020aae40(0x287);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_0203fb00(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_0203fb00(6);
    func_0203e3bc(arg0, 0x17);
}
