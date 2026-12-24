/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a3818();
s32 func_020b4368();
void func_020af7b8();
void func_020af750();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov093_02229838;

void func_ov093_02225b54(s32 arg0) {
    s32 spC[3];

    func_020af454(arg0);
    func_020a3818((s32) spC, (s32) &data_ov093_02229838);
    M2C_FIELD(arg0, s32 *, 0x68) =
        func_020b4368((s32) &data_021ebfe8, 0x13C, 0x64, 0x1F40, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C4, 7, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1);
}
