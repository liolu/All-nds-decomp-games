/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558(...);
void func_020a75c0(...);
void func_02002a58(...);
void func_020b400c(...);
void func_02002008(...);
void func_020b826c(...);
void func_020a2660(...);
void func_020b7d30(...);
void func_020a77b0(...);
void func_020a7600(...);
void func_020a7628(...);
void func_020ace18(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228f40;
extern M2C_UNK data_ov100_02228f48;
extern M2C_UNK data_ov100_02228f50;
extern M2C_UNK data_ov100_02228f58;
extern M2C_UNK data_ov100_02228f60;
extern M2C_UNK data_ov100_02228f68;
extern M2C_UNK data_ov100_02228f70;
extern M2C_UNK data_ov100_02228f78;
extern M2C_UNK data_ov100_02228f80;

void func_ov100_0222450c(s32 arg0) {
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_01fff558(sp74, arg0, *(PAIR8 *) (&data_ov100_02228f80));
    func_020a75c0(arg0 + 0x5C, sp74);
    func_02002a58(sp74);
    func_020b400c(sp6C, arg0 + 0x1C);
    func_02002008(sp64, 1);
    func_02002008(sp68, 0x28);
    func_020b826c(arg0 + 0x5C, sp6C, arg0 + 0x3C, 1, 1, 0x20010021, sp68, sp64);
    func_020a2660(sp6C);
    func_020b7d30(arg0 + 0x5C, 0x3C);
    func_01fff558(sp5C, arg0, *(PAIR8 *) (&data_ov100_02228f78));
    func_020a77b0(arg0 + 0x5C, sp5C);
    func_02002a58(sp5C);
    func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov100_02228f70));
    func_02002008(sp58, 0x19);
    func_020a7600(arg0 + 0x5C, arg0 + 0x1C, sp58, sp50);
    func_02002a58(sp50);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov100_02228f68));
    func_02002008(sp4C, 0xF);
    func_020a7628(arg0 + 0x5C, arg0 + 0x1C, sp4C, sp44);
    func_02002a58(sp44);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov100_02228f60));
    func_02002008(sp40, 0x96);
    func_020a7600(arg0 + 0x5C, arg0 + 0x1C, sp40, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov100_02228f58));
    func_020a75c0(arg0 + 0x5C, sp30);
    func_02002a58(sp30);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov100_02228f50));
    func_02002008(sp2C, 0xA);
    func_020a7628(arg0 + 0x5C, &data_021ec67c, sp2C, sp24);
    func_02002a58(sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov100_02228f48));
    func_02002008(sp20, 0xF);
    func_020a7600(arg0 + 0x5C, &data_021ec67c, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02228f40));
    func_020ace18(arg0 + 0x54, sp10);
    func_02002a58(sp10);
}
}
