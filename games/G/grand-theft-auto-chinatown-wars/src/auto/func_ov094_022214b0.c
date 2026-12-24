/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020a3818();
void func_ov094_02221618();
s32 func_020a185c();
s32 func_020b8738();
void func_01fff558();
void func_ov094_02220ee0();
void func_ov094_0222136c();
extern M2C_UNK data_ov094_02225f00;
extern M2C_UNK data_ov094_02225f0c;
extern M2C_UNK data_ov094_022265d0;
extern M2C_UNK data_ov094_022265d8;
extern M2C_UNK data_ov094_022265e0;
extern M2C_UNK data_ov094_022265e8;
extern M2C_UNK data_ov094_022265f0;
extern M2C_UNK data_ov094_022265f8;
extern M2C_UNK data_ov094_02226600;
extern M2C_UNK data_ov094_02226670;
extern M2C_UNK data_ov094_022269f8;

void func_ov094_022214b0(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r4;

    var_r4 = 0;
    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x50) = func_020af6c4(arg0, &data_ov094_02226670, 1);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov094_02226600));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov094_022265f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov094_022265f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov094_022265e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov094_022265e0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1D, sp18);
    func_02002a58(sp18);
    func_020a3818(sp40, &data_ov094_02225f0c);
    func_020a3818(sp4C, &data_ov094_02225f00);
    func_ov094_02221618(arg0 + 0x34, sp4C, sp40);
    if (func_020a185c(arg0 + 0x34, 0, 1, 0, 0, 1) != 0) {
        var_r4 = 1;
    }
    if (func_020b8738(arg0 + 0x3C) != 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_022265d8));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_022265d0));
        func_ov094_02220ee0(&data_ov094_022269f8, sp10, sp8, 1, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov094_0222136c(arg0);
}
