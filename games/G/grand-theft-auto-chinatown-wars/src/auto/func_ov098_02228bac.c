/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020a8108();
void func_ov098_0222aa64();
void func_ov098_022293ec();
void func_01fff558();
void func_ov098_022277e0();
void func_02002a58();
void func_02001970();
void func_020a7674();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222d47c;
extern M2C_UNK data_ov098_0222e760;
extern M2C_UNK data_ov098_0222e778;

void func_ov098_02228bac(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    if (func_020aa570(arg0 + 0x1BEC) == 0) {
        func_020a3818(sp5C, &data_ov098_0222d47c);
        func_020a7edc(sp50, &data_021ec7a8, sp5C, 1, 1);
        func_020aa8d0(arg0 + 0x1BEC, sp50);
        func_020aa800(sp50);
        func_020aa758(sp44, arg0 + 0x1BEC);
        func_02002008(sp1C, 1);
        func_020a7f1c(&data_021ec7a8, sp44, 7, 1, sp1C, 0);
        func_020aa800(sp44);
        func_020aa758(sp2C, arg0 + 0x1BEC);
        func_020a3818(sp38, &data_ov098_0222d47c);
        func_020a8108(&data_021ec7a8, sp38, 1, 0x4CB, 7, sp2C);
        func_020aa800(sp2C);
    }
    func_ov098_0222aa64(arg0);
    func_ov098_022293ec(arg0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov098_0222e778));
    func_ov098_022277e0(arg0, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e760));
    func_020a3818(sp20, &data_ov098_0222d47c);
    func_02001970(sp10, 0x28000);
    func_020a7674(arg0 + 0x1AA8, sp20, sp10, sp8);
    func_02002a58(sp8);
}
