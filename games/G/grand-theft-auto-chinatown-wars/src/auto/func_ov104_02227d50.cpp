/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c(...);
void func_020a8364(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_ov104_02225754(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020aa758(...);
void func_020a8108(...);
void func_02002008(...);
void func_02001c34(...);
void func_020bccb0(...);
void func_020aac40(...);
void func_020a7d34(...);
void func_ov104_02227e88(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov104_0222b1c4;
extern M2C_UNK data_ov104_0222b224;
extern M2C_UNK data_ov104_0222b230;
extern M2C_UNK data_ov104_0222b284;
extern M2C_UNK data_ov104_0222ba60;

void func_ov104_02227d50(s32 arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp68, &data_ov104_0222b230);
    func_020a7edc(sp5C, &data_021ec7a8, sp68, 1, 1);
    func_020aa8d0(arg0 + 0x37D4, sp5C);
    func_020aa800(sp5C);
    func_ov104_02225754(arg0 + 0x37E0, &data_ov104_0222b1c4, &data_ov104_0222b224);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov104_0222ba60));
    func_020a7770(&data_021ec67c, arg0 + 0x37E0, sp24);
    func_02002a58(sp24);
    func_020aa758(sp44, arg0 + 0x37D4);
    func_020a3818(sp50, &data_ov104_0222b230);
    func_020a8108(&data_021ec7a8, sp50, 0, 0x4CB, 7, sp44);
    func_020aa800(sp44);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 1);
    func_02002008(sp20, 0);
    func_02001c34(sp2C, sp20, sp1C, sp18);
    func_020a3818(sp38, &data_ov104_0222b284);
    func_020bccb0(sp10, &data_021ebfe9, sp38, sp2C, 0);
    func_020aac40(arg0 + 0x37E8, sp10);
    func_020a7d34(sp10);
    func_ov104_02227e88(arg0);
}
}
