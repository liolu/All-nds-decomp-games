/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_ov098_02228340();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_ov098_022293ec();
void func_01fff558();
void func_ov098_022277e0();
void func_02002a58();
void func_020aa640();
s32 func_ov098_02229ea0();
void func_ov098_022282a8();
void func_020a7770();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222d488;
extern M2C_UNK data_ov098_0222e220;
extern M2C_UNK data_ov098_0222e228;
void func_ov098_02228950(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s8 *new_var;
    s32 sp10[2];
    if ((*((s32 *) (((s8 *) arg0) + 0x1BE4))) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 0, 1, 1);
        new_var                       = (s8 *) arg0;
        *((s32 *) (new_var + 0x1BE4)) = 1;
        func_ov098_02228340(arg0 + 0x3A0, 0);
    } else {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 0, 1, 1);
    }
    func_020a3818(sp54, &data_ov098_0222d488);
    func_020a7edc(sp48, &data_021ec7a8, sp54, 1, 1);
    func_020aa8d0(arg0 + 0x1BEC, sp48);
    func_020aa800(sp48);
    func_02002008(sp20, 3);
    func_020aa9e0(arg0 + 0x1BEC, sp20);
    func_020aa758(sp30, arg0 + 0x1BEC);
    func_020a3818(sp3C, &data_ov098_0222d488);
    func_020a8108(&data_021ec7a8, sp3C, 0, 0x4C9, 7, sp30);
    func_020aa800(sp30);
    func_ov098_022293ec(arg0);
    func_01fff558(sp18, arg0, *((PAIR8 *) (&data_ov098_0222e228)));
    func_ov098_022277e0(arg0, sp18);
    func_02002a58(sp18);
    func_020aa640(sp24, arg0 + 0x1BEC);
    if (func_ov098_02229ea0(arg0, sp24) != 0) {
        func_ov098_022282a8(arg0);
        return;
    }
    func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov098_0222e220)));
    func_020a7770(&data_021ec67c, arg0 + 0x1BEC, sp10);
    func_02002a58(sp10);
}
