/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_ov051_02222144(...);
void func_ov051_02222150(...);
void func_020b400c(...);
s32 func_ov051_02222168(...);
void func_020a2660(...);
void func_ov051_0222223c(...);
void func_ov051_022222ec(...);
void func_01fff558(...);
void func_ov051_02222314(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d648;
extern M2C_UNK data_ov051_0222d654;
extern M2C_UNK data_ov051_0222d660;
extern M2C_UNK data_ov051_0222d780;
extern M2C_UNK data_ov051_0222d804;
extern M2C_UNK data_ov051_0222d81c;
extern M2C_UNK data_ov051_0222d840;
extern M2C_UNK data_ov051_0222e770;
extern M2C_UNK data_ov051_0222ef80;

void func_ov051_02222020(s32 arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a3818(sp70, &data_ov051_0222d81c);
    func_020abd84(arg0 + 0x3C, sp70, 1);
    func_020abdb8(arg0 + 0x3C, 0x50);
    func_ov051_02222144(&data_ov051_0222ef80, arg0, arg0 + 0x44);
    func_020a3818(sp64, &data_ov051_0222d660);
    func_ov051_02222150(&data_ov051_0222ef80, sp64, 0x114);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp58, &data_ov051_0222d780);
    func_ov051_02222168(&data_ov051_0222ef80, sp20, sp58, 0xE6, 0, 0x1E);
    func_020a2660(sp20);
    func_020a3818(sp40, &data_ov051_0222d654);
    func_020a3818(sp4C, &data_ov051_0222d648);
    func_ov051_0222223c(&data_ov051_0222ef80, sp4C, sp40);
    func_020b400c(sp18, arg0 + 0x3C);
    func_020a3818(sp28, &data_ov051_0222d840);
    func_020a3818(sp34, &data_ov051_0222d804);
    func_ov051_022222ec(&data_ov051_0222ef80, func_ov051_02222168(&data_ov051_0222ef80, sp18, sp34, 0x1E, 0, 0x1E), sp28, 0x5A,
                        1);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e770));
    func_ov051_02222314(&data_ov051_0222ef80, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
