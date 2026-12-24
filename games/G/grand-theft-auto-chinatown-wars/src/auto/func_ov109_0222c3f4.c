/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov109_02229158();
void func_020a3818();
void func_020a7edc();
s32 func_ov109_0222c30c();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_020a8108();
void func_01fff558();
s32 func_ov109_022290d0();
void func_020a7770();
void func_02002a58();
void func_020a854c();
void func_020a8364();
void func_020bde74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov109_0222e3b8;
extern M2C_UNK data_ov109_0222ea08;
extern M2C_UNK data_ov109_0222ea18;
extern M2C_UNK data_ov109_0222ee30;
extern s32 data_ov109_0222fb20;

void func_ov109_0222c3f4(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    M2C_UNK *var_r6;
    M2C_UNK *var_r7;
    s32 var_r4;
    s32 var_r4_2;

    var_r7 = &data_ov109_0222e3b8;
    var_r4 = 0;
    do {
        if (*(u8 *) func_ov109_02229158(arg0 + 0x3310, var_r4) == 1) {
            func_020a3818((s32) sp64, (s32) var_r7);
            func_020a7edc((s32) sp58, (s32) &data_021ec7a8, (s32) sp64, 1, /* extra? */ 1);
            func_020aa8d0(func_ov109_0222c30c(arg0 + 0x32D4, var_r4), (s32) sp58);
            func_020aa800((s32) sp58);
            func_020aa758((s32) sp40, func_ov109_0222c30c(arg0 + 0x32D4, var_r4));
            func_020a3818((s32) sp4C, (s32) var_r7);
            func_020a8108((s32) &data_021ec7a8, (s32) sp4C, 1, 0x4C9, /* extra? */ 7, /* extra? */ sp40);
            func_020aa800((s32) sp40);
            switch (var_r4) {                       /* irregular */
                case 0:
                    func_01fff558((s32) sp20, arg0, *(PAIR8 *) (&data_ov109_0222ea18));
                    func_020a7770((s32) &data_021ec67c, func_ov109_022290d0(arg0 + 0x32F8, var_r4), (s32) sp20);
                    func_02002a58((s32) sp20);
                    break;
                case 1:
                    func_01fff558((s32) sp18, arg0, *(PAIR8 *) (&data_ov109_0222ee30));
                    func_020a7770((s32) &data_021ec67c, func_ov109_022290d0(arg0 + 0x32F8, var_r4), (s32) sp18);
                    func_02002a58((s32) sp18);
                    break;
                case 2:
                    func_01fff558((s32) sp10, arg0, *(PAIR8 *) (&data_ov109_0222ea08));
                    func_020a7770((s32) &data_021ec67c, func_ov109_022290d0(arg0 + 0x32F8, var_r4), (s32) sp10);
                    func_02002a58((s32) sp10);
                    break;
            }
        }
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
    } while (var_r4 < 3);
    if (data_ov109_0222fb20 == 0) {
        func_020a854c((s32) &data_021ec7a8, 0x4C1, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
        func_020a8364((s32) &data_021ec7a8, 0x4C2, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        return;
    }
    if (data_ov109_0222fb20 == 1) {
        func_020a8364((s32) &data_021ec7a8, 0x4C6, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        return;
    }
    func_020bde74((s32) &data_021ebfe9, 0x32, 0);
    var_r6   = &data_ov109_0222e3b8;
    var_r4_2 = 0;
    do {
        if (*(u8 *) func_ov109_02229158(arg0 + 0x3310, var_r4_2) == 1) {
            func_020aa758((s32) sp28, func_ov109_0222c30c(arg0 + 0x32D4, var_r4_2));
            func_020a3818((s32) sp34, (s32) var_r6);
            func_020a8108((s32) &data_021ec7a8, (s32) sp34, 0, 0x4C9, /* extra? */ 7, /* extra? */ sp28);
            func_020aa800((s32) sp28);
        }
        var_r4_2 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
    } while (var_r4_2 < 3);
    func_020a8364((s32) &data_021ec7a8, 0x4C7, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
}
