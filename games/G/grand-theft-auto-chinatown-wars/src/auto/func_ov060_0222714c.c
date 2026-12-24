/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_ov060_02227018();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_ov060_02223430();
void func_ov060_02227318();
void func_ov060_02225518();
void func_020ace18();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov060_02227070();
s32 func_020a3da8();
void func_ov060_0222738c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov060_022287f8;
extern M2C_UNK data_ov060_02228804;
extern M2C_UNK data_ov060_02228810;
extern M2C_UNK data_ov060_0222881c;
extern M2C_UNK data_ov060_02228c30;
extern M2C_UNK data_ov060_02228c38;
extern M2C_UNK data_ov060_02228c40;
extern M2C_UNK data_ov060_02228c48;
extern M2C_UNK data_ov060_02228c50;

void func_ov060_0222714c(s32 arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp84, &data_ov060_022287f8);
    func_020a7edc(sp78, &data_021ec7a8, sp84, 1, 1);
    func_020aa8d0(arg0 + 0x1F8, sp78);
    func_020aa800(sp78);
    func_02002008(sp44, 3);
    func_020aa9e0(arg0 + 0x1F8, sp44);
    func_020aa758(sp60, arg0 + 0x1F8);
    func_020a3818(sp6C, &data_ov060_0222881c);
    func_020a8108(&data_021ec7a8, sp6C, 0, 0x4CD, 7, sp60);
    func_020aa800(sp60);
    func_ov060_02227018(&data_ov000_02217fe0, 1);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov060_02228c50));
    func_020a7770(&data_021ec67c, arg0 + 0x1F8, sp3C);
    func_02002a58(sp3C);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov060_02228c48));
    func_ov060_02223430(arg0, sp34);
    func_02002a58(sp34);
    func_ov060_02227318(arg0 + 0x1130);
    func_020a3818(sp48, &data_ov060_02228804);
    func_020a3818(sp54, &data_ov060_02228810);
    func_ov060_02225518(arg0 + 0x204, sp54, sp48);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov060_02228c40));
    func_020a7770(&data_021ec67c, arg0 + 0x204, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov060_02228c38));
    func_020ace18(&data_021ec67c, sp24);
    func_02002a58(sp24);
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x204, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        func_ov060_02227070(arg0);
    }
    if (func_020a3da8(&data_ov000_02217e78) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228c30));
        func_ov060_0222738c(&data_ov000_02217e78, sp10);
        func_02002a58(sp10);
    }
}
