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
void func_ov094_0222195c();
extern M2C_UNK data_ov094_02225f18;
extern M2C_UNK data_ov094_02225f24;
extern M2C_UNK data_ov094_02226560;
extern M2C_UNK data_ov094_02226568;
extern M2C_UNK data_ov094_02226570;
extern M2C_UNK data_ov094_02226578;
extern M2C_UNK data_ov094_02226580;
extern M2C_UNK data_ov094_02226588;
extern M2C_UNK data_ov094_02226590;
extern M2C_UNK data_ov094_02226598;
extern M2C_UNK data_ov094_02226658;
extern M2C_UNK data_ov094_022269f8;

void func_ov094_02221aa8(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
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
    M2C_FIELD(arg0, s32 *, 0x50) = func_020af6c4(arg0, &data_ov094_02226658, 1);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov094_02226598));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov094_02226590));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 1, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov094_02226588));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 2, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov094_02226580));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov094_02226578));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov094_02226570));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1D, sp18);
    func_02002a58(sp18);
    func_020a3818(sp48, &data_ov094_02225f24);
    func_020a3818(sp54, &data_ov094_02225f18);
    func_ov094_02221618(arg0 + 0x34, sp54, sp48);
    if (func_020a185c(arg0 + 0x34, 0, 1, 0, 0, 1) != 0) {
        var_r4 = 1;
    }
    if (func_020b8738(arg0 + 0x3C) != 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_02226568));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_02226560));
        func_ov094_02220ee0(&data_ov094_022269f8, sp10, sp8, 1, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov094_0222195c(arg0);
}
