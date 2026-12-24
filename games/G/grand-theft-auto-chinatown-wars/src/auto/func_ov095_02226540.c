/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_ov095_02226c04();
void func_020b400c();
void func_ov095_022266e0();
void func_020a2660();
void func_020b01b8();
void func_020b7848();
void func_ov095_0222696c();
void func_02016c74();
void func_020a2864();
void func_ov095_02225a0c();
void func_01fff558();
void func_ov095_022253ec();
void func_02002a58();
void func_020ace18();
void func_020a7790();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228a60;
extern M2C_UNK data_ov095_02228a68;
extern M2C_UNK data_ov095_02228ac8;
extern M2C_UNK data_ov095_02228bf8;
extern M2C_UNK data_ov095_02228c00;
extern M2C_UNK data_ov095_02228db8;

void func_ov095_02226540(void *arg0) {
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r6;
    void *var_r4;

    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x77D) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x77C) == 0) {
        var_r6 = 0;
        var_r4 = arg0 + 0x5EC;
        do {
            func_ov095_02226c04(sp50, arg0 + 0x748);
            func_020b400c(sp48, arg0 + 0xA48);
            func_ov095_022266e0(var_r4, sp50, var_r6, sp48);
            func_020a2660(sp48);
            func_020b01b8(sp50);
            var_r6 += 1;
            var_r4 += 0xA8;
        } while (var_r6 < 2);
        func_020b7848(sp40, arg0 + 0xA48);
        func_ov095_0222696c(arg0 + 0x1C, arg0 + 0x5EC, sp40, M2C_FIELD(arg0, s32 *, 0xA84));
        func_02016c74(sp40);
        func_020a2864(arg0 + 0x73C, 9, 0xB, 0, 0x4D8, arg0 + 0x50, arg0 + 0x740, 0);
        M2C_FIELD(arg0, u8 *, 0x77C) = 1U;
    } else {
        func_ov095_02225a0c(arg0 + 0x1C, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x794) = 2;
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov095_02228c00));
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov095_02228bf8));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov095_02228ac8));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov095_02228db8));
    func_ov095_022253ec(arg0 + 0x1C, sp38, sp30, sp28, sp20);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_02002a58(sp38);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov095_02228a60));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228a68));
    func_020a7790(arg0 + 0xA48, arg0 + 0x774, sp10);
    func_02002a58(sp10);
}
