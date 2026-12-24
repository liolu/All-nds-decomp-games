/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_022213b4();
void func_020af750();
void func_ov092_02221388(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_ov092_022213b4((s32) arg0);
    func_020af750((s32) arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C2, 7, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1);
}
