/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_0222d558();
void func_020a8364();
void func_01fff558();
void func_ov073_0222d568();
void func_02002a58();
void func_ov073_0222c6d8();
void func_02002008();
void func_020a7600();
void func_02016c68();
void func_ov073_0222d574();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov073_0222d2c8();
void func_020a7770();
s32 func_020a3da8();
void func_ov073_0222d580();
void func_ov073_0222cb58();
void func_ov073_02226904();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov073_022302a0;
extern M2C_UNK data_ov073_02230ac8;
extern M2C_UNK data_ov073_02230e18;
extern M2C_UNK data_ov073_02230e38;
extern M2C_UNK data_ov073_02230e58;
extern M2C_UNK data_ov073_02230e78;
extern M2C_UNK data_ov073_02231458;
extern M2C_UNK data_ov073_022315b8;

void func_ov073_0222d34c(s32 arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if (func_ov073_0222d558(arg0 + 0x3B8) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1, 1, 1);
        func_01fff558(sp5C, arg0, *(PAIR8 *) (&data_ov073_022315b8));
        func_ov073_0222d568(arg0 + 0x3B8, sp5C);
        func_02002a58(sp5C);
        func_ov073_0222c6d8(sp54, arg0 + 0x3B8);
        func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov073_02230e78));
        func_02002008(sp50, 0xC8);
        func_020a7600(&data_021ec67c, sp54, sp50, sp48);
        func_02002a58(sp48);
        func_02016c68(sp54);
    } else {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov073_02230e58));
        func_ov073_0222d574(arg0 + 0x3B8, sp40);
        func_02002a58(sp40);
        func_020a3818(sp88, &data_ov073_022302a0);
        func_020a7edc(sp7C, &data_021ec7a8, sp88, 1, 1);
        func_020aa8d0(arg0 + 0x368, sp7C);
        func_020aa800(sp7C);
        func_02002008(sp3C, 5);
        func_020aa9e0(arg0 + 0x368, sp3C);
        func_020aa758(sp64, arg0 + 0x368);
        func_020a3818(sp70, &data_ov073_022302a0);
        func_020a8108(&data_021ec7a8, sp70, 0, 0x4C6, 7, sp64);
        func_020aa800(sp64);
        func_020a6b2c(sp34, &data_021ec67c);
        func_02001970(sp30, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x368, sp34, sp30);
        func_020a6bcc(sp34);
        if (temp_r5 != 0) {
            func_ov073_0222d2c8(arg0);
        } else {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov073_02230e38));
            func_020a7770(&data_021ec67c, arg0 + 0x368, sp28);
            func_02002a58(sp28);
        }
    }
    if (func_020a3da8(&data_ov000_02217e78) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov073_02230e18));
        func_ov073_0222d580(&data_ov000_02217e78, sp20);
        func_02002a58(sp20);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02231458));
    func_ov073_0222cb58(arg0 + 0x3B8, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02230ac8));
    func_ov073_02226904(arg0, sp10);
    func_02002a58(sp10);
}
