/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020a7564();
void func_020b8824();
void func_020a7004();
void func_020b4054();
s32 func_020b780c();
void func_ov074_02225b20();
void func_020b4124();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020b01d8();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov074_0222df08;
extern M2C_UNK data_ov074_0222eb00;

void func_ov074_0222b54c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcfa0(sp28, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp28);
    func_02016c74(sp28);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    func_020a3818(sp54, &data_ov074_0222df08);
    func_020a6d30(arg0 + 0x1C, sp54, 1, 0);
    func_020a3818(sp48, (s32) ((M2C_UNK *) ((s8 *) &data_ov074_0222df08 + (0xC * M2C_FIELD(arg0, s32 *, 0x38)))));
    func_020a7564(arg0 + 0x1C, sp48);
    func_020b8824(arg0 + 0x1C, 0x13);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020b4054(sp30, arg0 + 0x1C);
    func_ov074_02225b20(sp3C, sp30, func_020b780c(0x3C));
    func_020b4124(arg0 + 0x1C, sp3C);
    func_020b7848(sp20, arg0 + 0x1C);
    func_020bcec4(sp18, &data_021ebfe9, 6, sp20, 0, 0, 6);
    func_020abc28(arg0 + 0x24, sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_020a7004(arg0 + 0x24, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020b01d8(arg0 + 0x4C, arg2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222eb00));
}
