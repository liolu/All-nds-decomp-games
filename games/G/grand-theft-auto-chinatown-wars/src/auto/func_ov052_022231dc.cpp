/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a842c(...);
void func_ov052_02222638(...);
s32 func_ov052_02222640(...);
void func_ov052_02222ef8(...);
s32 func_020ad978(...);
void func_020af480(...);
void func_020adaa8(...);
void func_020abad8(...);
void func_ov052_022232d8(...);
void func_020abb44(...);
void func_01fff558(...);
void func_020aadfc(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_022256c8;
extern M2C_UNK data_ov052_022259f8;
extern M2C_UNK data_ov052_02225a00;

void func_ov052_022231dc(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r1;

    func_020a842c(&data_021ec7a8);
    func_ov052_02222638(arg0 + 0x2D0);
    func_ov052_02222ef8(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    if ((M2C_FIELD(arg0, s32 *, 0x344) == 1) && (func_020ad978(&data_021ec67c) < 5)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225a00));
        return;
    }
    func_020adaa8(&data_021ec67c, 1, 1);
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x344));
    if (temp_r1 == 0) {
        func_020abad8(&data_021ebfe3, 9);
    } else {
        func_ov052_022232d8(func_ov052_02222640(arg0 + 0x1C, temp_r1));
        func_020abad8(&data_021ebfe3, 0xA);
    }
    func_020abb44(&data_021ebfe3, 1);
    if (M2C_FIELD(arg0, s32 *, 0x344) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_022259f8));
        func_020aadfc(&data_021ebfe3, sp10, 0x39C, 2, 0, 0);
        func_02002a58(sp10);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_022256c8));
    func_020aadfc(&data_021ebfe3, sp8, 0x38C, 1, 0, 0);
    func_02002a58(sp8);
}
}
