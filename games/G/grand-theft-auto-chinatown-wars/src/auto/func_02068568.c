/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053584();
void func_0200c408();
void func_02068568(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    func_02053584((s32) arg0, arg1, arg2);
    func_0200c408(M2C_FIELD(arg0, s32 *, 0x88), arg1 + 4, arg2 + 0x100);
}
