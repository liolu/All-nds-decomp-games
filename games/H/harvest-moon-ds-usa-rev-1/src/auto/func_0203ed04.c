/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern u32 data_02183c24;
void func_02024e00(s32, u32, s32, s32, s32);
static inline u32 addr(s32 n) {
    return ((((u32) data_02183c24 >> 5) + n) << 5) + 0x06218000;
}
M2C_UNK func_0203edb4(void *, M2C_UNK);             /* extern */
s8 func_02040708(M2C_UNK);                          /* extern */
s8 func_020abbd0(s32);                              /* extern */

void func_0203ed04(void *arg0) {
    func_02024e00(0x19, addr(0), 0, 0, 0);
    func_02024e00(0x1E, addr(0xA), 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_020abbd0(0x287);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_02040708(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_02040708(6);
    func_0203edb4(arg0, 0x17);
}
