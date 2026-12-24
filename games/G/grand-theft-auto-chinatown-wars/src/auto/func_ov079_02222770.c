/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020bd144();
void func_020b7cc0();
void func_020a6d30();
void func_020b40d4();
void func_020b7dd0();
void func_020a6f74();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020b7848();
s32 func_020abe58();
void func_020b7b9c();
void func_02002008();
void func_020b7f50();
void func_020b7d30();
void func_020b4054();
void func_02001970();
void func_ov079_022228c8();
void func_020b4124();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov079_022248a8;

void func_ov079_02222770(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020bcfa0(sp30, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
        func_020b785c(arg0 + 0x1C, sp30);
        func_02016c74(sp30);
    } else {
        func_020bd144(sp28, &data_021ebfe9, 1, 0, 0);
        func_020b785c(arg0 + 0x1C, sp28);
        func_02016c74(sp28);
        func_020b7cc0(arg0 + 0x1C, 0x64);
    }
    func_020a6d30(arg0 + 0x1C, arg0 + 0x34, 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x40));
    func_020b7dd0(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        func_020bceb8(sp20, &data_021ebfe9, 0xA, 0);
        func_020abc28(arg0 + 0x2C, sp20);
        func_02016c68(sp20);
        func_020b7848(sp18, arg0 + 0x1C);
        func_020abe58(arg0 + 0x2C, sp18, 0, 0);
        func_02016c74(sp18);
        func_020a6f74(arg0 + 0x2C, 1);
        func_020b7b9c(arg0 + 0x1C, 1);
        func_02002008(sp10, 1);
        func_02002008(sp14, 0x28);
        func_020b7f50(arg0 + 0x1C, arg0 + 0x54, 0, 0, 0x20000000, sp14, sp10);
        func_020b7d30(arg0 + 0x1C, 0xF);
        func_020b4054(sp38, arg0 + 0x1C);
        func_02001970(spC, 0x32000);
        func_ov079_022228c8(sp44, sp38, spC);
        func_020b4124(arg0 + 0x1C, sp44);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_022248a8));
}
