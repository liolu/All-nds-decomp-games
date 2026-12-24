/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov082_02223674(...);
void func_020a3818(...);
void func_020a7edc(...);
s32 func_ov082_02223968(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8108(...);
void func_01fff558(...);
s32 func_ov082_022235cc(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020a8364(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov082_02227e34;
extern M2C_UNK data_ov082_02227e64;
extern M2C_UNK data_ov082_02228160;
extern M2C_UNK data_ov082_02228168;
extern M2C_UNK data_ov082_02228170;

void func_ov082_02225c64(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    M2C_UNK *sp10;
    M2C_UNK *var_r6_2;
    M2C_UNK *var_r7;
    s32 var_r5;
    s32 var_r6;

    var_r7 = (M2C_UNK *) (&data_ov082_02227e64);
    var_r6 = (s32) (0);
    sp10   = (M2C_UNK *) (&data_ov082_02227e34);
loop_1:
    if (*(u8 *) func_ov082_02223674(arg0 + 0x168, var_r6) != 0) {

    } else {
        func_020a3818(sp78, sp10);
        func_020a7edc(sp6C, &data_021ec7a8, sp78, 1, 1);
        func_020aa8d0(func_ov082_02223968(arg0 + 0x800, var_r6), sp6C);
        func_020aa800(sp6C);
        func_020aa758(sp60, func_ov082_02223968(arg0 + 0x800, var_r6));
        func_02002008(sp2C, 1);
        func_020a7f1c(&data_021ec7a8, sp60, 7, 1, sp2C, 0);
        func_020aa800(sp60);
        func_020aa758(sp48, func_ov082_02223968(arg0 + 0x800, var_r6));
        func_020a3818(sp54, var_r7);
        func_020a8108(&data_021ec7a8, sp54, 1, 0x4D2, 7, sp48);
        func_020aa800(sp48);
        switch (var_r6) {
            case 0:
                break;
            case 1:
                func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov082_02228170));
                func_020a7770(&data_021ec67c, func_ov082_022235cc(arg0 + 0x834, var_r6), sp24);
                func_02002a58(sp24);
                break;
            case 2:
                func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov082_02228168));
                func_020a7770(&data_021ec67c, func_ov082_022235cc(arg0 + 0x834, var_r6), sp1C);
                func_02002a58(sp1C);
                break;
            case 3:
                func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov082_02228160));
                func_020a7770(&data_021ec67c, func_ov082_022235cc(arg0 + 0x834, var_r6), sp14);
                func_02002a58(sp14);
                break;
        }
    }
    var_r6 += 1;
    var_r7 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r7 + 0xC));
    sp10   = (M2C_UNK *) ((M2C_UNK *) ((s8 *) sp10 + 0xC));
    if (var_r6 < 4) {
        goto loop_1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) < 3) {
        func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 1, 1, 1, 1);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    var_r6_2 = (M2C_UNK *) (&data_ov082_02227e64);
    var_r5   = (s32) (0);
    do {
        if (*(u8 *) func_ov082_02223674(arg0 + 0x168, var_r5) == 0) {
            func_020aa758(sp30, func_ov082_02223968(arg0 + 0x800, var_r5));
            func_020a3818(sp3C, var_r6_2);
            func_020a8108(&data_021ec7a8, sp3C, 0, 0x4D2, 7, sp30);
            func_020aa800(sp30);
        }
        var_r5 += 1;
        var_r6_2 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r6_2 + 0xC));
    } while (var_r5 < 4);
}
}
