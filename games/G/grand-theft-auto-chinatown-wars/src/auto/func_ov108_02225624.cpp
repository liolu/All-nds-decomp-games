/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_01fff558(...);
void func_ov108_022239a0(...);
extern M2C_UNK data_ov108_0222dd38;
extern M2C_UNK data_ov108_0222dd40;
extern M2C_UNK data_ov108_0222dd48;
extern M2C_UNK data_ov108_0222dd50;
extern M2C_UNK data_ov108_0222dd58;
extern M2C_UNK data_ov108_0222dd60;
extern M2C_UNK data_ov108_0222dd68;
extern M2C_UNK data_ov108_0222dd70;
extern M2C_UNK data_ov108_0222e254;
extern M2C_UNK data_ov108_0222e624;

void func_ov108_02225624(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (func_020af6c4(arg0, &data_ov108_0222e254, 0x46));
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov108_0222dd70));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 1, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov108_0222dd68));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 2, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov108_0222dd60));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 3, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov108_0222dd58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 4, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov108_0222dd50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov108_0222dd48));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222dd40));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov108_0222dd38));
    func_ov108_022239a0(&data_ov108_0222e624, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
