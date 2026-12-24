/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222d7b0;

void func_ov051_02228a24(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];

    func_020a3818(sp10, &data_ov051_0222d7b0);
    func_020a7edc(sp4, &data_021ec7a8, sp10, 1, 1);
    func_020aa8d0(arg0 + 0x2344, sp4);
    func_020aa800(sp4);
}
}
