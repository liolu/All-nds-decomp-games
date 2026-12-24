/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();
void func_020a20f8();
s32 func_020b439c();
extern M2C_UNK data_021ebfe8;

void func_ov098_02225b24(void) {
    s32 spC[3];

    func_020a20f8((s32) spC, func_020a1988(0));
    func_020b439c((s32) &data_021ebfe8, 0x1F6, 0x64, 0x2710, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
}
