/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a243c();                   /* extern */
s32 func_020a2488();                             /* extern */
M2C_UNK func_020a24a4();                         /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
s32 func_ov011_02223500();                  /* extern */
s32 func_ov011_02223508();                       /* extern */
s32 func_ov011_0222375c();                       /* extern */
M2C_UNK func_ov011_022237e4();        /* extern */
s32 func_ov011_02223a58();                       /* extern */
M2C_UNK func_ov011_02223c60();        /* extern */
s32 func_ov011_02223f44();                       /* extern */
s32 func_ov011_0222405c();                       /* extern */
s32 func_ov011_02224744();                       /* extern */
s32 func_ov011_02224760();             /* extern */
M2C_UNK func_ov011_02224c8c();              /* extern */
M2C_UNK func_ov011_02224cb4();        /* extern */
M2C_UNK func_ov011_02224d30(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov011_02226df0;
extern M2C_UNK data_ov011_02226e08;
extern M2C_UNK data_ov011_02226f60;
extern M2C_UNK data_ov011_02226f70;

void func_ov011_02224b04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r5;

    func_02016cbc(arg0 + 0x1C, arg2);
    func_02016cbc(arg0 + 0x24, arg3);
    func_ov011_02224c8c(arg0 + 0x2C, arg1);
    func_020a243c(sp48);
    func_ov011_02224cb4(arg0 + 0x97C, sp48);
    func_020a2a74(sp48);
    if (func_020a2488(arg0 + 0x97C) == 0) {
        func_020a24a4(arg0 + 0x97C);
    }
    sp10 = 0;
    if (func_ov011_02223f44(arg0 + 0x2C) == 5) {
        sp10 = 1;
    }
    if (func_ov011_0222375c(arg0 + 0x2C) == 0x7F) {
        var_r5 = 0;
        if (func_ov011_02223508(arg0 + 0x2C) > 0) {
            sp14    = arg0;
            sp14    = arg0 + 0x5C;
            temp_r7 = arg0 + 0x2C;
            do {
                func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov011_02226e08));
                func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov011_02226f70));
                sp18 = func_ov011_02223500(sp14, var_r5);
                func_ov011_02223c60(sp4C, temp_r7);
                sp1C    = func_ov011_0222405c(temp_r7);
                temp_r4 = func_ov011_02224760(arg0, func_ov011_02224744(temp_r7), sp10);
                func_ov011_02224d30(sp18, sp4C, sp1C, var_r5, temp_r4, sp40, sp38, func_ov011_02223a58(temp_r7));
                func_02002a58(sp38);
                func_02002a58(sp40);
                func_ov011_022237e4(sp30, func_ov011_02223500(sp14, var_r5));
                func_020b400c(sp28, sp30);
                func_020a25b4(arg0 + 0x97C, sp28);
                func_020a2660(sp28);
                func_02016c68(sp30);
                var_r5 += 1;
            } while (var_r5 < func_ov011_02223508(temp_r7));
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov011_02226f60));
        return;
    }
    func_020b8d74(arg0 + 0x48, func_ov011_0222375c(arg0 + 0x2C));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov011_02226df0));
    func_020bf128(&data_021ebfe9, sp20);
    func_02002a58(sp20);
}
