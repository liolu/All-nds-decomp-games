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
void func_01fff558();
void func_ov094_02220ee0();
void func_ov094_02221ee8();
extern M2C_UNK data_ov094_02225f30;
extern M2C_UNK data_ov094_02225f3c;
extern M2C_UNK data_ov094_022264e0;
extern M2C_UNK data_ov094_022264e8;
extern M2C_UNK data_ov094_022264f0;
extern M2C_UNK data_ov094_022264f8;
extern M2C_UNK data_ov094_02226500;
extern M2C_UNK data_ov094_02226508;
extern M2C_UNK data_ov094_02226510;
extern M2C_UNK data_ov094_02226518;
extern M2C_UNK data_ov094_02226520;
extern M2C_UNK data_ov094_02226528;
extern M2C_UNK data_ov094_02226530;
extern M2C_UNK data_ov094_02226640;
extern M2C_UNK data_ov094_022269f8;

void func_ov094_02222000(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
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
    M2C_FIELD(arg0, s32 *, 0x48) = func_020af6c4(arg0, &data_ov094_02226640, 1);
    func_020a3a94(sp58, arg0, *(PAIR8 *) (&data_ov094_02226530));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0, sp58);
    func_02002a58(sp58);
    func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov094_02226528));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 1, sp50);
    func_02002a58(sp50);
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov094_02226520));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 2, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov094_02226518));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 3, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov094_02226510));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 4, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov094_02226508));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 5, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov094_02226500));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov094_022264f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov094_022264f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0x1D, sp18);
    func_02002a58(sp18);
    func_020a3818(sp60, &data_ov094_02225f3c);
    func_020a3818(sp6C, &data_ov094_02225f30);
    func_ov094_02221618(arg0 + 0x38, sp6C, sp60);
    if (func_020a185c(arg0 + 0x38, 0, 1, 0, 0, 1) != 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_022264e8));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_022264e0));
        func_ov094_02220ee0(&data_ov094_022269f8, sp10, sp8, 1, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov094_02221ee8(arg0);
}
