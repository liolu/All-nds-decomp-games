/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov047_02223758();
void func_02016c80();
void func_ov047_02223848(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x16C) = 3;
    func_ov047_02223758((s32) arg0);
    func_02016c80((s32) (arg0 + 0x17C));
}
