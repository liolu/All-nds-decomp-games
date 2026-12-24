/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_02224b44();
void func_02016c80();
void func_ov089_02224aa0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        func_ov089_02224b44((s32) arg0);
        func_02016c80((s32) (arg0 + 0x44));
    }
}
