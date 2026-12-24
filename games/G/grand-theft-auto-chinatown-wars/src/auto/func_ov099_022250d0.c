/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_02016c80();
void func_ov099_02225194();
void func_ov099_022250d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xBC) <= 0) {
        func_020af454((s32) arg0);
        func_02016c80((s32) (arg0 + 0xAC));
        func_ov099_02225194((s32) arg0);
    }
}
