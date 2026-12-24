/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02222144(...);
void func_020a3818(...);
void func_ov051_02222150(...);
void func_ov051_0222223c(...);
void func_01fff558(...);
void func_ov051_02222314(...);
void func_02002a58(...);
extern M2C_UNK data_ov051_0222d5c4;
extern M2C_UNK data_ov051_0222d5d0;
extern M2C_UNK data_ov051_0222d5dc;
extern M2C_UNK data_ov051_0222e648;
extern M2C_UNK data_ov051_0222ef80;

void func_ov051_022230ec(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_ov051_02222144(&data_ov051_0222ef80, arg0, arg0 + 0x54);
    func_020a3818(sp30, &data_ov051_0222d5dc);
    func_ov051_02222150(&data_ov051_0222ef80, sp30, 0x4C);
    func_020a3818(sp18, &data_ov051_0222d5d0);
    func_020a3818(sp24, &data_ov051_0222d5c4);
    func_ov051_0222223c(&data_ov051_0222ef80, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e648));
    func_ov051_02222314(&data_ov051_0222ef80, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
