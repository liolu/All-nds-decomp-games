/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov104_022270c0(...);
void func_020b400c(...);
void func_ov104_022271b4(...);
void func_ov104_02227204(...);
void func_020a2a74(...);
void func_020a2660(...);
void func_ov104_02227670(...);
extern M2C_UNK data_021ec67c;

void func_ov104_02227714(s8 *arg0) {
    s32 spC[2];
    s32 sp8[1];

    func_ov104_022270c0(arg0 + 0x2558, 1, 0);
    func_020b400c(spC, &data_021ec67c);
    func_ov104_022271b4(sp8, arg0 + 0x1168);
    func_ov104_02227204(arg0 + 0x2558, spC, sp8, 1, 1, 0);
    func_020a2a74(sp8);
    func_020a2660(spC);
    func_ov104_02227670(arg0 + 0x1eb4, M2C_FIELD(arg0, s32 *, 0x32a8));
}
}
