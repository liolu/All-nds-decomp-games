/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();
s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov160_0223654c(void) {
    func_0200fa14((s32) &data_0217be40, 0x249, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F,
                  /* extra? */ func_01ff8ab0(0x64), /* extra? */ 0);
}
