/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov163_02235d08(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0x239;
    if (arg1 != 0) {
        var_r2 = 0x23A;
    }
    func_0200fa14((s32) &data_0217be40, var_r2, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F, /* extra? */ 0,
                  /* extra? */ 0);
}
