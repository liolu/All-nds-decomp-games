/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020aa9e0();
void func_ov095_02225930();
void func_020a28d4();
void func_01fff558();
void func_020a7674();
void func_02002a58();
void func_020ace18();
void func_ov095_022253ec();
void func_ov095_0222597c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_022287c4;
extern M2C_UNK data_ov095_02228c30;
extern M2C_UNK data_ov095_02228c38;
extern M2C_UNK data_ov095_02228c40;
extern M2C_UNK data_ov095_02228c48;
extern M2C_UNK data_ov095_02228c50;
extern M2C_UNK data_ov095_02228c58;
extern M2C_UNK data_ov095_02228c60;

void func_ov095_022257a4(void *arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x794) = 4;
    func_020a3818(sp78, &data_ov095_022287c4);
    func_020a7edc(sp6C, &data_021ec7a8, sp78, 1, 1);
    func_020aa8d0(arg0 + 0x768, sp6C);
    func_020aa800(sp6C);
    func_020aa758(sp60, arg0 + 0x768);
    func_02002008(sp50, 1);
    func_020a7f1c(&data_021ec7a8, sp60, 7, 0, sp50, 0);
    func_020aa800(sp60);
    func_02002008(sp4C, 0xA);
    func_020aa9e0(arg0 + 0x768, sp4C);
    func_ov095_02225930(arg0 + 0x1C);
    func_020a28d4(arg0 + 0x73C);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov095_02228c60));
    func_02002008(sp48, 0xA);
    func_020a3818(sp54, &data_ov095_022287c4);
    func_020a7674(&data_021ec67c, sp54, sp48, sp40);
    func_02002a58(sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov095_02228c58));
    func_020ace18(&data_021ec67c, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov095_02228c50));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov095_02228c48));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov095_02228c40));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov095_02228c38));
    func_ov095_022253ec(arg0 + 0x1C, sp30, sp28, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228c30));
    func_ov095_0222597c(arg0, sp10);
    func_02002a58(sp10);
}
