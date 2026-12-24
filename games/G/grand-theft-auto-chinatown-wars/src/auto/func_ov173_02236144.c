/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;
extern M2C_UNK data_021e1a3c;

void func_ov173_02236144(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, s32 *, 0xA4) == 2) {
        func_0200fa14((s32) &data_0217be40, 0x345, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F, /* extra? */ 0,
                      /* extra? */ 0);
        M2C_FIELD(temp_r4, s32 *, 0xA4) = 3;
    }
}
