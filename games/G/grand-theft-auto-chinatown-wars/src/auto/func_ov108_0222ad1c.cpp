/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020ad988(...);
void func_ov108_022276cc(...);
void func_01fff558(...);
void func_ov108_0222ad74(...);
void func_02002a58(...);
void func_02016c74(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222e0a8;

void func_ov108_0222ad1c(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020af454(arg0);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_ov108_022276cc(spC, arg0 + 0x2C);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov108_0222e0a8));
    func_ov108_0222ad74(arg0 + 0x3254, spC, sp4);
    func_02002a58(sp4);
    func_02016c74(spC);
}
}
