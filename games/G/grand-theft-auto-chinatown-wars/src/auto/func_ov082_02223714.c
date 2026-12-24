/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov082_02223674();
s32 func_ov082_02223968();
void func_020a80cc();
void func_ov082_02223970();
void func_020a3818();
s32 func_ov082_022235e4();
void func_ov082_022239a4();
void func_020b01b8();
void func_ov082_022239cc();
s32 func_ov082_022235ec();
void func_ov082_02223ac8();
void func_ov082_02223ae4();
void func_020a8364();
void func_ov082_02223b50();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern s32 data_ov082_02227bd8;
extern M2C_UNK data_ov082_02227c28;
extern M2C_UNK data_ov082_02227c34;
extern M2C_UNK data_ov082_02227c40;
extern M2C_UNK data_ov082_02227c4c;
extern M2C_UNK data_ov082_02227c58;
extern M2C_UNK data_ov082_02227c64;
extern M2C_UNK data_ov082_02227e1c;
extern M2C_UNK data_ov082_02228368;

void func_ov082_02223714(s32 arg0) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    var_r4 = 0;
    do {
        if (*(u8 *) func_ov082_02223674(arg0 + 0x168, var_r4) == 0) {
            {
                s32 *obj = (s32 *) func_ov082_02223968(arg0 + 0x800, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020a80cc(&data_021ec7a8, 1);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov082_02223970(sp40, arg0 + 0x3E0);
    func_020a3818(sp90, &data_ov082_02227c28);
    func_ov082_022239a4(func_ov082_022235e4(arg0 + 0x560, 0), sp40, sp90, 0x5A, 3, 0);
    func_020b01b8(sp40);
    func_ov082_02223970(sp38, arg0 + 0x3D8);
    func_020a3818(sp84, &data_ov082_02227c34);
    func_ov082_022239a4(func_ov082_022235e4(arg0 + 0x560, 1), sp38, sp84, 0xB4, 0x17, 0);
    func_020b01b8(sp38);
    func_ov082_02223970(sp30, arg0 + 0x3D0);
    func_020a3818(sp78, &data_ov082_02227c40);
    func_ov082_022239a4(func_ov082_022235e4(arg0 + 0x560, 2), sp30, sp78, 0xAE, 9, 0);
    func_020b01b8(sp30);
    func_ov082_02223970(sp28, arg0 + 0x3E8);
    func_020a3818(sp6C, &data_ov082_02227c4c);
    func_ov082_022239a4(func_ov082_022235e4(arg0 + 0x560, 3), sp28, sp6C, 5, 0x18, 0);
    func_020b01b8(sp28);
    func_ov082_02223970(sp20, arg0 + 0x3F0);
    func_020a3818(sp60, &data_ov082_02227c58);
    func_ov082_022239a4(func_ov082_022235e4(arg0 + 0x560, 4), sp20, sp60, 0x111, 0x11, 0);
    func_020b01b8(sp20);
    func_ov082_02223970(sp18, arg0 + 0x3F8);
    func_020a3818(sp54, &data_ov082_02227c64);
    func_ov082_022239a4(func_ov082_022235e4(arg0 + 0x560, 5), sp18, sp54, 0x5E, 0x15, 0);
    func_020b01b8(sp18);
    var_r4_2 = 0;
    do {
        func_ov082_022239cc(func_ov082_022235e4(arg0 + 0x560, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
    var_r7   = &data_ov082_02227e1c;
    var_r6   = &data_ov082_02227bd8;
    var_r4_3 = 0;
    do {
        func_ov082_02223970(sp10, arg0 + 0x778);
        func_020a3818(sp48, var_r7);
        func_ov082_02223ac8(func_ov082_022235ec(arg0 + 0x780, var_r4_3), sp10, sp48, *var_r6);
        func_020b01b8(sp10);
        func_ov082_02223ae4(func_ov082_022235ec(arg0 + 0x780, var_r4_3));
        var_r4_3 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4_3 < 2);
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 1, 1, 1, 1);
    func_ov082_02223b50(arg0 + 0x16C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228368));
}
