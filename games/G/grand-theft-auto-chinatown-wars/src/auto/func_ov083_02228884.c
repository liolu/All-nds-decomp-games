/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020a719c();
void func_020ad0b8();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_020acb28();
void func_020ac40c();
void func_020ad208();
void func_020ad15c();
void func_020a723c();
void func_020a75ac();
void func_020abf64();
void func_020abf90();
void func_02016cbc();
void func_020abc14();
void func_ov083_02228a74();
void func_ov083_02228c68();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
s32 func_020abf24();
void func_020aab70();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222c9d4;
extern M2C_UNK data_ov083_0222ccb8;
extern M2C_UNK data_ov083_0222dc60;

void func_ov083_02228884(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    func_020bceb8(sp28, &data_021ebfe9, 0xE, 0);
    func_020abc28(arg0 + 0x1C, sp28);
    func_02016c68(sp28);
    func_020a719c(arg0 + 0x1C, 0);
    func_020ad0b8(arg0 + 0x1C, 1, 3);
    func_020a3818(sp48, (s32) ((M2C_UNK *) ((s8 *) &data_ov083_0222ccb8 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020abd84(arg0 + 0x1C, sp48, 1);
    func_020abdb8(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov083_0222c9d4 + (M2C_FIELD(arg0, s32 *, 0x30) * 4))));
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ad208(arg0 + 0x1C, 0x28);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020abf64(arg0 + 0x1C, 0);
    func_020abf90(arg0 + 0x1C, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x338) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x338) = 5;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x33C) = -1;
    M2C_FIELD(arg0, s8 *, 0x340)  = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s8 *, 0x348)  = 1;
    M2C_FIELD(arg0, s8 *, 0x349)  = 0;
    func_02016cbc(arg0 + 0x34C, arg3);
    func_02016cbc(arg0 + 0x354, arg2);
    func_020abc14(sp20, arg0 + 0x1C);
    func_ov083_02228a74(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x30), sp20);
    func_02016c68(sp20);
    func_020abc14(sp18, arg0 + 0x1C);
    func_ov083_02228c68(arg0 + 0x26C, M2C_FIELD(arg0, s32 *, 0x30), sp18);
    func_02016c68(sp18);
    func_020a6b2c(sp10, arg0 + 0x1C);
    func_020a7e60(sp3C, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(sp10);
    func_020aa758(sp30, arg0 + 0x24);
    func_02002008(spC, 1);
    func_020a7f1c(&data_021ec7a8, sp30, 5, 0, spC, 0);
    func_020aa800(sp30);
    func_020aab70(arg0 + 0x334, 8, 8, 1, 2, func_020abf24(arg0 + 0x1C), 0x4C2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dc60));
}
