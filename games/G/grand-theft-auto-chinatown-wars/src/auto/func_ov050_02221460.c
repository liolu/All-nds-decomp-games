/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_022214a8();
s32 func_020a74d8();
void func_020a6cf8();
s32 func_020b439c();
extern M2C_UNK data_021ebfe8;

void func_ov050_02221460(s32 arg0) {
    s32 spC[3];

    func_ov050_022214a8();
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a6cf8((s32) spC, arg0 + 0x44);
        func_020b439c((s32) &data_021ebfe8, 0x303, 0x7F, 0x384, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
    }
}
