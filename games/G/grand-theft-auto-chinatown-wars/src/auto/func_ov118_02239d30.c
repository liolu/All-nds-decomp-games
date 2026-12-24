/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov118_02239d30(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x714);
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r1 = 0x267;
            break;
        case 1:
            var_r1 = 0x268;
            break;
        case 2:
            var_r1 = 0x266;
            break;
        default:
            var_r1 = 0x267;
            break;
    }
    func_0200fa14((s32) &data_0217be40, var_r1, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F, /* extra? */ 0,
                  /* extra? */ 0);
}
