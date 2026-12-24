/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020a8364();
void func_020ada7c();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020a8108();
void func_ov067_02224da0();
void func_020bd534();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov067_02226458;
extern M2C_UNK data_ov067_022265cc;
extern M2C_UNK data_ov067_02226a70;

void func_ov067_02224c98(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a3818(sp50, &data_ov067_02226458);
    func_020a7edc(sp44, &data_021ec7a8, sp50, 1, 1);
    func_020aa8d0(arg0 + 0x95C, sp44);
    func_020aa800(sp44);
    func_020aa758(sp38, arg0 + 0x95C);
    func_02002008(sp10, 1);
    func_020a7f1c(&data_021ec7a8, sp38, 9, 0, sp10, 0);
    func_020aa800(sp38);
    func_020aa758(sp20, arg0 + 0x95C);
    func_020a3818(sp2C, &data_ov067_02226458);
    func_020a8108(&data_021ec7a8, sp2C, 0, 0x4D3, 9, sp20);
    func_020aa800(sp20);
    func_020a3818(sp14, &data_ov067_022265cc);
    func_ov067_02224da0(&data_ov000_02217e78, sp14, 0xB4);
    func_020bd534(&data_021ebfe9, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a70));
}
