/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_ov055_0222871c();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa654();
void func_020aa9f0();
void func_020aa758();
void func_020a8108();
void func_01fff558();
void func_020a7770();
void func_02002a58();
s32 func_ov055_022284a4();
void func_ov055_02227dc8();
void func_ov055_022284ac();
void func_020b01b8();
void func_ov055_022284bc();
void func_ov055_0222a484();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov055_0222c004;
extern M2C_UNK data_ov055_0222c034;
extern M2C_UNK data_ov055_0222c940;

void func_ov055_0222838c(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    func_ov055_0222871c(arg0);
    func_020a3818(sp48, &data_ov055_0222c004);
    func_020a7edc(sp3C, &data_021ec7a8, sp48, 1, 1);
    func_020aa8d0(arg0 + 0x4E44, sp3C);
    func_020aa800(sp3C);
    func_02002008(sp20, 5);
    func_020aa9e0(arg0 + 0x4E44, sp20);
    func_020aa654(arg0 + 0x4E44, 1);
    func_020aa9f0(arg0 + 0x4E44, 1);
    func_020aa758(sp24, arg0 + 0x4E44);
    func_020a3818(sp30, &data_ov055_0222c034);
    func_020a8108(&data_021ec7a8, sp30, 0, 0x4D3, 7, sp24);
    func_020aa800(sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov055_0222c940));
    func_020a7770(&data_021ec67c, arg0 + 0x4E44, sp18);
    func_02002a58(sp18);
    func_ov055_02227dc8(sp10, func_ov055_022284a4(arg0 + 0x4B4C, 1));
    func_ov055_022284ac(arg0 + 0x4B64, sp10);
    func_020b01b8(sp10);
    func_ov055_022284bc(arg0 + 0x4B64);
    func_ov055_0222a484(arg0, 1);
}
