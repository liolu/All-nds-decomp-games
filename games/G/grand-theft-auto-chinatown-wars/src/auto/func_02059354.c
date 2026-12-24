/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053820();
void func_02059354(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2CC) = 0;
    func_02053820((s32) (arg0 + 0x150), 2, 0);
    func_02053820((s32) (arg0 + 0x208), 2, 0);
}
