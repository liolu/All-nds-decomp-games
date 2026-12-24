/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8444();
void func_020a8454();
void func_020a80cc();
s32 func_ov052_02222640();
void func_ov052_02222ce4();
void func_ov052_02222ef8();
void func_020adaa8();
void func_020a3818();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_020abd84();
void func_ov052_02223078();
void func_ov052_022230b0();
s32 func_ov052_022230b8();
void func_ov052_02221bd8();
void func_01fff558();
void func_ov052_022230c0();
void func_ov052_022230cc();
void func_02016c68();
void func_02002a58();
void func_020b01b8();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224de8;
extern M2C_UNK data_ov052_02224e78;
extern M2C_UNK data_ov052_02225490;

void func_ov052_02222f1c(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov052_02222ce4(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_ov052_02222ef8(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020a3818(sp40, &data_ov052_02224e78);
    func_02001970(sp24, 0x5000);
    func_020a1694(arg0 + 0x330, sp40, sp24);
    func_020a17e8(arg0 + 0x330, 1, 0, 0, 0, 0);
    func_020a3818(sp34, &data_ov052_02224de8);
    func_02001970(sp20, 0x5000);
    func_020a1694(arg0 + 0x338, sp34, sp20);
    func_020a17e8(arg0 + 0x338, 1, 0, 0, 0, 0);
    func_020a3818(sp28, &data_ov052_02224de8);
    func_020abd84(&data_021ec67c, sp28, 1);
    func_ov052_02223078(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)));
    func_ov052_022230b0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_ov052_02221bd8(sp18, func_ov052_022230b8(arg0 + 0x2F8, 1));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_02225490));
    func_ov052_022230c0(sp8, func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)));
    func_ov052_022230cc(arg0 + 0x1E8, sp18, sp10, sp8);
    func_02016c68(sp8);
    func_02002a58(sp10);
    func_020b01b8(sp18);
}
