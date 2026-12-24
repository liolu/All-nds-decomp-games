/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207f184();
void func_0208cd84(s32 arg0, void **arg1, void *arg2) {
    if (((u32) (M2C_FIELD(*arg1, u16 *, 0xEC4) << 0x10) >> 0x1F) != 0) {
        M2C_FIELD(arg2, u8 *, 4) = 1U;
        M2C_FIELD(arg2, s8 *, 5) = 0;
        M2C_FIELD(arg2, s8 *, 6) = 1;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg2, void **, 0), s8 *, 0xA2) = 1;
    func_0207f184(arg0, (s32) arg1, (s32) arg2);
    if (M2C_FIELD(arg2, u8 *, 4) != 0) {
        M2C_FIELD(arg2, u8 *, 4) = 1U;
        M2C_FIELD(arg2, s8 *, 5) = 1;
        M2C_FIELD(arg2, s8 *, 6) = 1;
    }
}
