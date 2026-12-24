/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a2488();                          /* extern */
M2C_UNK func_020a24a4();                      /* extern */
M2C_UNK func_020a267c();                 /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020a4e24();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020ad684();           /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov055_02225f70();     /* extern */
M2C_UNK func_ov055_022265b0();     /* extern */
s32 func_ov055_0222670c();               /* extern */
M2C_UNK func_ov055_022268e4();                /* extern */
M2C_UNK func_ov055_02226e74();                /* extern */
M2C_UNK func_ov055_02227004();     /* extern */
s32 func_ov055_02227054(); /* extern */
M2C_UNK func_ov055_02227434(); /* extern */
M2C_UNK func_ov055_022275fc(); /* extern */
M2C_UNK func_ov055_022277d4();      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov055_0222c858;
extern M2C_UNK data_ov055_0222c860;
extern M2C_UNK data_ov055_0222cbd0;
extern M2C_UNK data_ov055_0222cc30;

void func_ov055_02226c28(void *arg0) {
    M2C_UNK sp10;
    M2C_UNK spC;
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r6;

    M2C_FIELD(arg0, s8 *, 0xC84) = 1;
    M2C_FIELD(arg0, s8 *, 0xC7D) = 1;
    M2C_FIELD(arg0, s8 *, 0xC81) = 0;
    if (func_020a2488(arg0 + 0xC40) == 0) {
        func_020a24a4(arg0 + 0xC40);
        func_020a267c(arg0 + 0xC40, 0);
    }
    func_ov055_02226e74(arg0 + 0x74);
    var_r6 = 0;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC64) > 0) {
        spC  = arg0;
        spC  = arg0 + 0x74;
        sp10 = arg0;
        sp10 = arg0 + 0xE8;
        do {
            func_ov055_02225f70(sp50, spC);
            func_ov055_02227004(sp4C, arg0 + 0xC40);
            temp_r7 = func_ov055_02227054(func_ov055_0222670c(sp10, var_r4), sp50, sp4C);
            func_020a2a74(sp4C);
            func_02016c68(sp50);
            if (temp_r7 != 0) {
                var_r6 += 1;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xC64));
    }
    if (var_r6 < M2C_FIELD(arg0, s32 *, 0xC64)) {
        M2C_FIELD(arg0, s32 *, 0xC64) = var_r6;
    }
    M2C_FIELD(arg0, s32 *, 0xC6C) = 0x15E;
    func_020aab70(arg0 + 0xC44, 8, 8, 0xD, 0xC, M2C_FIELD(arg0, s32 *, 0xC6C), 0x4D2);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov055_0222cbd0));
    func_020a2a3c(sp3C, 0, 0);
    func_ov055_02227434(arg0 + 0x8E0, sp44, sp3C);
    func_02002a58(sp3C);
    func_02002a58(sp44);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov055_0222c858));
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov055_0222c860));
    func_ov055_022275fc(arg0 + 0x548, sp34, sp2C);
    func_02002a58(sp2C);
    func_02002a58(sp34);
    if ((M2C_FIELD(arg0, u8 *, 0xC83) != 0) && (func_020a74d8(arg0 + 0xC50) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xC82) != 0) {
            func_02001ff8(sp7C, arg0 + 0xC58);
            func_020bd448(sp24, &data_021ebfe9, 1, sp7C, 0, -1, 0);
            func_020ad684(arg0 + 0xC50, sp24);
            func_020a4e24(sp24);
        } else {
            func_02001ff8(sp70, arg0 + 0xC58);
            func_020bd448(sp1C, &data_021ebfe9, 2, sp70, 0, -1, 0);
            func_020ad684(arg0 + 0xC50, sp1C);
            func_020a4e24(sp1C);
        }
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC48);
    func_ov055_022277d4(arg0 + 0xC30, temp_r1, temp_r1 + 0xC);
    func_020aa740(sp58);
    func_ov055_022265b0(sp64, arg0 + 0x74);
    func_020a8108(&data_021ec7a8, sp64, 0, 0x4D2, 9, sp58);
    func_020aa800(sp58);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov055_0222cc30));
    func_020a7770(&data_021ec67c, arg0 + 0xC30, sp14);
    func_02002a58(sp14);
    func_ov055_022268e4(arg0);
}
