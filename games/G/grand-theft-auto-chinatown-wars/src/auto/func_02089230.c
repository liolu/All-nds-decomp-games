/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f49fc();
void func_020eb1f4();
void func_02089230(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = *M2C_FIELD(arg0, s32 **, 0x19C);
    func_020eb1f4(temp_r4, func_020f49fc(temp_r4 + 0x380, (s32) arg0, 0), arg1, 0, /* extra? */ 0);
}
