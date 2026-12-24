/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_02001ff8();
void func_020a7564();
void func_020acb28();
void func_020ac40c();
void func_020a75ac();
void func_020abffc();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020abf54();
void func_020a723c();
void func_020ad4ec();
void func_020aced0();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020b400c();
s32 func_ov073_0222de14();
void func_020a25b4();
void func_020a2660();
void func_02001c54();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_02231658;

void func_ov073_0222b6ac(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020bcdb4(sp1C, &data_021ebfe9, 0x13, 0, 0);
    func_020abc28(arg0 + 0x1C, sp1C);
    func_02016c68(sp1C);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_02001ff8(sp3C, arg2);
    func_020a7564(arg0 + 0x1C, sp3C);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020abffc(arg0 + 0x1C, 0xD, 0x1E, 0);
    func_020ac2f0(arg0 + 0x1C, 0xAAA);
    func_020ad218(arg0 + 0x1C, 1);
    func_020ad208(arg0 + 0x1C, 0x5A);
    func_020abf54(arg0 + 0x1C, 0x42);
    func_020a723c(arg0 + 0x1C, 1);
    func_020ad4ec(arg0 + 0x1C, 0);
    func_020aced0(arg0 + 0x1C);
    func_020a6b2c(sp14, arg0 + 0x1C);
    func_020a7e60(sp30, &data_021ec7a8, sp14, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp30);
    func_020aa800(sp30);
    func_020a6bcc(sp14);
    func_020aa758(sp24, arg0 + 0x24);
    func_02002008(sp10, 1);
    func_020a7f1c(&data_021ec7a8, sp24, 5, 2, sp10, 0);
    func_020aa800(sp24);
    func_020b400c(sp8, arg0 + 0x1C);
    func_020a25b4(func_ov073_0222de14(), sp8);
    func_020a2660(sp8);
    func_02001c54(arg0 + 0x4C, arg2);
    M2C_FIELD(arg0, s32 *, 0x58) = arg3;
    M2C_FIELD(arg0, u8 *, 0x41)  = (u8) arg4;
    M2C_FIELD(arg0, u8 *, 0x42)  = (u8) arg5;
    M2C_FIELD(arg0, u8 *, 0x5D)  = (u8) arg6;
    M2C_FIELD(arg0, s8 *, 0x5C)  = 1;
    M2C_FIELD(arg0, s8 *, 0xB4)  = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231658));
}
