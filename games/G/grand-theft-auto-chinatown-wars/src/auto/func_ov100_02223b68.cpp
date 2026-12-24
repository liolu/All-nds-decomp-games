/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020a7564(...);
void func_020b8824(...);
void func_020b7dec(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_02002008(...);
void func_020b7f50(...);
void func_020b7d30(...);
void func_01fff558(...);
void func_020a7674(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov100_0222874c;
extern M2C_UNK data_ov100_02228770;
extern M2C_UNK data_ov100_02229068;

void func_ov100_02223b68(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020bcfa0(sp30, &data_021ebfe9, arg0 + 0x48, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp30);
    func_02016c74(sp30);
    func_020a3818(sp5C, &data_ov100_0222874c);
    func_020a6d30(arg0 + 0x50, sp5C, 0, 0);
    func_020a3818(sp50, &data_ov100_02228770);
    func_020a7564(arg0 + 0x50, sp50);
    func_020b8824(arg0 + 0x50, 0x18);
    func_020b7dec(arg0 + 0x50, 0);
    func_020b7848(sp28, arg0 + 0x50);
    func_020bcec4(sp20, &data_021ebfe9, 6, sp28, 0, 0, 7);
    func_020abc28(arg0 + 0x40, sp20);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp44, &data_ov100_02228770);
    func_020b7f50(arg0 + 0x50, sp44, 0, 1, 0x21, sp1C, sp18);
    func_020b7d30(arg0 + 0x50, 0xA);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov100_02229068));
    func_02002008(sp14, 1);
    func_020a3818(sp38, &data_ov100_02228770);
    func_020a7674(arg0 + 0x50, sp38, sp14, spC);
    func_02002a58(spC);
}
}
