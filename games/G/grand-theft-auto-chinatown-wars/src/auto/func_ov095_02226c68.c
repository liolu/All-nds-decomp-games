/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_020af480();
void func_ov095_02225d90();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020a8364();
void func_01fff558();
void func_ov095_022253ec();
void func_02002a58();
void func_020a7770();
void func_020ace18();
void func_ov095_0222597c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_022286bc;
extern M2C_UNK data_ov095_02228a70;
extern M2C_UNK data_ov095_02228a78;
extern M2C_UNK data_ov095_02228ae8;
extern M2C_UNK data_ov095_02228b98;
extern M2C_UNK data_ov095_02228ba8;
extern M2C_UNK data_ov095_02228bb0;
extern M2C_UNK data_ov095_02228d90;
extern M2C_UNK data_ov095_02228de0;

void func_ov095_02226c68(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x77E) == 0) {
        func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
    }
    M2C_FIELD(arg0, u8 *, 0x77E) = 1U;
    func_020a6b2c(sp4C, &data_021ec67c);
    func_02001970(sp48, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x774, sp4C, sp48);
    func_020a6bcc(sp4C);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228a70));
        return;
    }
    func_ov095_02225d90(arg0 + 0x1C, 1);
    func_020a3818(sp60, &data_ov095_022286bc);
    func_020a7edc(sp54, &data_021ec7a8, sp60, 1, 1);
    func_020aa8d0(arg0 + 0x768, sp54);
    func_020aa800(sp54);
    if (M2C_FIELD(arg0, u8 *, 0x77D) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov095_02228a78));
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov095_02228d90));
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov095_02228ae8));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov095_02228bb0));
    func_ov095_022253ec(arg0 + 0x1C, sp40, sp38, sp30, sp28);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_02002a58(sp38);
    func_02002a58(sp40);
    M2C_FIELD(arg0, s32 *, 0x794) = 1;
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov095_02228ba8));
    func_020a7770(arg0 + 0xA48, arg0 + 0x774, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov095_02228de0));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228b98));
    func_ov095_0222597c(arg0, sp10);
    func_02002a58(sp10);
}
