/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6cf8();
s32 func_020b439c();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov044_0222284c(void) {
    s32 spC[3];

    func_020a6cf8((s32) spC, (s32) &data_021ec67c);
    func_020b439c((s32) &data_021ebfe8, 0x2BC, 0x64, 0x1F40, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
}
