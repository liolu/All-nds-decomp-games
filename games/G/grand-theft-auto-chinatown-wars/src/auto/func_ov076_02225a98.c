/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020a854c();
void func_020a8364();
void func_020aa758();
void func_020a8108();
void func_02002008();
void func_020aa9e0();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_020ace08();
void func_020ace18();
void func_ov076_02222308();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226ac8;
extern M2C_UNK data_ov076_02226b04;
extern M2C_UNK data_ov076_02226cd8;
extern M2C_UNK data_ov076_02226dc0;
extern M2C_UNK data_ov076_02226dc8;
extern M2C_UNK data_ov076_02226dd0;

void func_ov076_02225a98(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a3818(sp58, &data_ov076_02226b04);
    func_020a7edc(sp4C, &data_021ec7a8, sp58, 1, 1);
    func_020aa8d0(arg0 + 0x22C, sp4C);
    func_020aa800(sp4C);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    func_020aa758(sp34, arg0 + 0x22C);
    func_020a3818(sp40, &data_ov076_02226ac8);
    func_020a8108(&data_021ec7a8, sp40, 0, 0x4C2, 7, sp34);
    func_020aa800(sp34);
    func_02002008(sp30, 5);
    func_020aa9e0(arg0 + 0x22C, sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov076_02226cd8));
    func_020a7770(&data_021ec67c, arg0 + 0x22C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov076_02226dd0));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov076_02226dc8));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226dc0));
    func_ov076_02222308(arg0, sp10);
    func_02002a58(sp10);
}
