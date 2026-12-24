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
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_ov093_02227400();
void func_ov093_02227968();
void func_ov093_022277d8();
void func_01fff558();
void func_ov093_0222713c();
void func_02002a58();
void func_020adb90();
void func_020a7770();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_02229670;
extern M2C_UNK data_ov093_0222a2b0;
extern M2C_UNK data_ov093_0222a2b8;
extern M2C_UNK data_ov093_0222a2c0;

void func_ov093_02227048(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a3818(sp48, &data_ov093_02229670);
    func_020a7edc(sp3C, &data_021ec7a8, sp48, 1, 1);
    func_020aa8d0(arg0 + 0xE98, sp3C);
    func_020aa800(sp3C);
    func_02002008(sp20, 5);
    func_020aa9e0(arg0 + 0xE98, sp20);
    func_020aa758(sp24, arg0 + 0xE98);
    func_020a3818(sp30, &data_ov093_02229670);
    func_020a8108(&data_021ec7a8, sp30, 0, 0x4C8, 7, sp24);
    func_020aa800(sp24);
    func_ov093_02227400(arg0);
    func_ov093_02227968(arg0);
    func_ov093_022277d8(arg0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov093_0222a2c0));
    func_ov093_0222713c(arg0, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a2b8));
    func_020adb90(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a2b0));
    func_020a7770(&data_021ec67c, arg0 + 0xE98, sp8);
    func_02002a58(sp8);
}
