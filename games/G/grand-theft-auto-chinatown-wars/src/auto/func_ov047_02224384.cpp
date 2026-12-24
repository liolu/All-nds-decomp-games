/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
void func_020abc28(...);
void func_020b785c(...);
void func_02016cbc(...);
s32 func_020a74d8(...);
void func_020ad194(...);
s32 func_020af6c4(...);
void func_ov047_02223fb0(...);
void func_ov047_022244cc(...);
void func_020a3818(...);
void func_ov047_022244d8(...);
void func_ov047_022244f0(...);
void func_020b400c(...);
void func_ov047_022245a0(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov047_02224674(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov047_02225e50;
extern M2C_UNK data_ov047_02225e5c;
extern M2C_UNK data_ov047_02225e68;
extern M2C_UNK data_ov047_02225e80;
extern M2C_UNK data_ov047_02225e8c;
extern M2C_UNK data_ov047_022260f0;
extern M2C_UNK data_ov047_022263b8;
extern M2C_UNK data_ov047_022266c0;

void func_ov047_02224384(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s8 *, 0x38) = (s8) (0);
    func_020abc28(arg0 + 0x3C, arg1);
    func_020b785c(arg0 + 0x44, arg2);
    func_02016cbc(arg0 + 0x4C, arg3);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020ad194(arg0 + 0x3C);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov047_022263b8, 1));
    func_ov047_02223fb0(&data_ov047_022266c0);
    func_ov047_022244cc(&data_ov047_022266c0, arg0, arg0 + 0x34);
    func_020a3818(sp58, &data_ov047_02225e50);
    func_ov047_022244d8(&data_ov047_022266c0, sp58, 0x118);
    func_020a3818(sp40, &data_ov047_02225e68);
    func_020a3818(sp4C, &data_ov047_02225e5c);
    func_ov047_022244f0(&data_ov047_022266c0, sp4C, sp40);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp34, &data_ov047_02225e80);
    func_ov047_022245a0(&data_ov047_022266c0, sp20, sp34, 0xE6, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x3C);
    func_020a3818(sp28, &data_ov047_02225e8c);
    func_ov047_022245a0(&data_ov047_022266c0, sp18, sp28, 0xDC, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov047_022260f0));
    func_ov047_02224674(&data_ov047_022266c0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
