/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov107_022270dc();
void func_02016c80();
void func_ov107_022270b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1DC) == 0) {
        func_ov107_022270dc((s32) arg0);
        func_02016c80((s32) (arg0 + 0x1D4));
        M2C_FIELD(arg0, u8 *, 0x1DC) = 1U;
    }
}
