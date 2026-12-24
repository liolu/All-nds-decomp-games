/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov130_022360a4(void *arg0) {
    u8 var_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r0 != NULL) {
        if ((M2C_FIELD(temp_r0, u8 *, 0xC) != 0) && (M2C_FIELD(arg0, u8 *, 0x150) == 0)) {
            func_0200fa14((s32) &data_0217be40, 0x2AC, 0x28, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F,
                          /* extra? */ 0, /* extra? */ 0);
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), u8 *, 0xC) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x150) = var_r1;
    }
}
