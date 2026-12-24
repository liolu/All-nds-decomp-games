/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov075_0222426c();
void func_020a8364();
extern M2C_UNK data_021ec7a8;

void func_ov075_02224238(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x59) = 1;
    func_ov075_0222426c((s32) arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4D1, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
}
