/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov104_022270c0(...);
void func_020b400c(...);
void func_ov104_022271b4(...);
void func_ov104_02227204(...);
void func_020a2a74(...);
void func_020a2660(...);
void func_020a3818(...);
void func_ov104_02225754(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222b2c0;
extern M2C_UNK data_ov104_0222b2cc;
extern M2C_UNK data_ov104_0222ba98;

void func_ov104_02227c38(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_ov104_022270c0(arg0 + 0x116c, 1, 0);
    func_020b400c(sp14, &data_021ec67c);
    func_ov104_022271b4(sp10, arg0 + 0x1168);
    func_ov104_02227204(arg0 + 0x116c, sp14, sp10, 0, 1, 0);
    func_020a2a74(sp10);
    func_020a2660(sp14);
    func_020a3818(sp1C, &data_ov104_0222b2cc);
    func_020a3818(sp28, &data_ov104_0222b2c0);
    func_ov104_02225754(arg0 + 0x3AC, sp28, sp1C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov104_0222ba98));
    func_020a7770(&data_021ec67c, arg0 + 0x3AC, sp8);
    func_02002a58(sp8);
}
}
