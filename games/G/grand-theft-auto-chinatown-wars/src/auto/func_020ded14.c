/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020dd8dc();
void func_020dd9e8();
void func_020f2638();
void func_020ded14(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x18F) == 0) && (M2C_FIELD(arg0, u8 *, 0x190) != 0)) {
        func_020dd8dc((s32) arg0);
        func_020dd9e8((s32) arg0);
    }
    func_020f2638((s32) arg0, arg1);
}
