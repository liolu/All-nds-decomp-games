/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
void func_020184d0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xC) = 8;
    func_02136e14((s32) arg0, 0, 8);
    M2C_FIELD(arg0, s16 *, 0) = 8;
    func_02136e14(M2C_FIELD(arg0, s32 *, 8), 0, (s32) M2C_FIELD(arg0, u16 *, 0xE));
}
