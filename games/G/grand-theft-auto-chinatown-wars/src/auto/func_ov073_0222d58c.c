/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov073_0222d6c0();
void func_ov073_0222d6d8();
void func_02016c68();
void func_020b400c();
void func_ov073_0222da14();
void func_020a2660();
void func_ov073_0222dc28();
void func_ov073_0222dc40();
void func_ov073_0222c6d8();
void func_020abf54();
void func_ov073_0222cb00();
void func_ov073_0222dc50();
void func_02001970();
void func_ov073_02221a38();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020a854c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_02230294;
extern M2C_UNK data_ov073_02230ab0;

void func_ov073_0222d58c(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_ov073_0222d6c0(sp24, arg0 + 0x1C);
    func_ov073_0222d6d8(arg0 + 0x3B8, sp24);
    func_02016c68(sp24);
    func_020b400c(sp1C, &data_021ec67c);
    func_ov073_0222da14(arg0 + 0x3B8, sp1C);
    func_020a2660(sp1C);
    func_ov073_0222dc28(arg0 + 0x3B8, 1);
    func_ov073_0222dc40(arg0 + 0x3B8, 7, 0x32);
    func_ov073_0222c6d8(sp14, arg0 + 0x3B8);
    func_020abf54(sp14, 0x14);
    func_02016c68(sp14);
    func_ov073_0222cb00(arg0 + 0x3B8, 1);
    func_ov073_0222dc50(arg0 + 0x3B8, 1);
    func_02001970(sp10, 0x800);
    func_ov073_02221a38(arg0 + 0x3B8, 9, 0, sp10);
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x4B0, 0, 1, 0);
    func_020b785c(arg0 + 0x4C0, sp8);
    func_02016c74(sp8);
    func_020a3818(sp2C, &data_ov073_02230294);
    func_020a6d30(arg0 + 0x4C0, sp2C, 1, 0);
    func_020b40d4(arg0 + 0x4C0, 5);
    func_020b8824(arg0 + 0x4C0, 3);
    func_020a854c(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230ab0));
}
