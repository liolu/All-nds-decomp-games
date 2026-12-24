/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov111_02221ff8();
void func_020a854c();
void func_020ad988();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov111_02221fc0(s32 arg0) {
    func_ov111_02221ff8(arg0);
    func_020a854c((s32) &data_021ec7a8, 0x4C0, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    func_020ad988((s32) &data_021ec67c, 4, 0, 1, /* extra? */ 1);
}
