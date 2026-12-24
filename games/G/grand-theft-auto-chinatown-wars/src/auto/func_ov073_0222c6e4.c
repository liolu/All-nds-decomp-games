/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
void func_02016cbc();
void func_020a2e2c();
s32 func_020af6c4();
void func_020af7b8();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_ov073_02224bb4();
void func_020b400c();
void func_020a3818();
s32 func_ov073_02224bfc();
void func_020a2660();
void func_ov073_02224cd0();
void func_01fff558();
void func_ov073_02224ce8();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230168;
extern M2C_UNK data_ov073_02230174;
extern M2C_UNK data_ov073_02230210;
extern M2C_UNK data_ov073_02231198;
extern M2C_UNK data_ov073_022311a0;
extern M2C_UNK data_ov073_022311a8;
extern M2C_UNK data_ov073_022311b0;
extern M2C_UNK data_ov073_022316b0;
extern M2C_UNK data_ov073_02231c80;

void func_ov073_0222c6e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020abc28(arg0 + 0x40, arg1);
    func_02016cbc(arg0 + 0x38, arg2);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov073_022316b0, 0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov073_022311b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov073_022311a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov073_022311a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp28);
    func_02002a58(sp28);
    func_ov073_02224bb4(&data_ov073_02231c80, arg0, arg0 + 0x34);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp58, &data_ov073_02230174);
    func_ov073_02224bfc(&data_ov073_02231c80, sp20, sp58, -0x64, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x40);
    func_020a3818(sp4C, &data_ov073_02230168);
    func_ov073_02224bfc(&data_ov073_02231c80, sp18, sp4C, 0x55, 0, 0x1E);
    func_020a2660(sp18);
    func_020a3818(sp40, &data_ov073_02230210);
    func_ov073_02224cd0(&data_ov073_02231c80, sp40, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02231198));
    func_ov073_02224ce8(&data_ov073_02231c80, sp10, 0x12C, 1, -1, 0, 1, 1);
    func_02002a58(sp10);
}
