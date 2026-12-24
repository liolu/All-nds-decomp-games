/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a269c();      /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov067_022227d8();                /* extern */
M2C_UNK func_ov067_02222844();                /* extern */
M2C_UNK func_ov067_02222898();                /* extern */
M2C_UNK func_ov067_022228f4();        /* extern */
s32 func_ov067_02222900();               /* extern */
M2C_UNK func_ov067_02222950();        /* extern */
s32 func_ov067_0222295c();               /* extern */
M2C_UNK func_ov067_0222315c();                /* extern */
M2C_UNK func_ov067_0222348c();                /* extern */
M2C_UNK func_ov067_02223608();                      /* extern */
M2C_UNK func_ov067_02223624();                      /* extern */
M2C_UNK func_ov067_02223660();                      /* extern */
M2C_UNK func_ov067_0222368c();                /* extern */
M2C_UNK func_ov067_02223714();                /* extern */
M2C_UNK func_ov067_022237c0();     /* extern */
M2C_UNK func_ov067_022237cc();     /* extern */
M2C_UNK func_ov067_02223950();                /* extern */
M2C_UNK func_ov067_0222398c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov067_02226aa0;
extern M2C_UNK data_ov067_02226aa8;
extern M2C_UNK data_ov067_02226ab0;

void func_ov067_02223284(void *arg0) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r6_2;

    func_020af454();
    func_ov067_022227d8(arg0);
    func_ov067_0222348c(arg0);
    var_r4 = 0;
    do {
        func_ov067_022228f4(sp3C, func_ov067_02222900(arg0 + 0x3C4, var_r4));
        temp_r6 = func_020a74d8(sp3C);
        func_02016c68(sp3C);
        if (temp_r6 != 0) {
            func_ov067_022228f4(sp34, func_ov067_02222900(arg0 + 0x3C4, var_r4));
            func_020ac7d0(sp34, 0x100000, 0);
            func_02016c68(sp34);
            func_ov067_02222900(arg0 + 0x3C4, var_r4);
            func_ov067_02223608();
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2  = 0;
    temp_r6_2 = arg0 + 0x1C;
    do {
        func_ov067_02222950(sp2C, func_ov067_0222295c(temp_r6_2, var_r4_2));
        temp_r7 = func_020a74d8(sp2C);
        func_02016c68(sp2C);
        if (temp_r7 != 0) {
            func_ov067_0222295c(temp_r6_2, var_r4_2);
            func_ov067_02223624();
            func_ov067_0222295c(temp_r6_2, var_r4_2);
            func_ov067_02223660();
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8);
    func_ov067_02222844(arg0 + 0x768);
    func_ov067_02222898(arg0 + 0x7AC);
    func_020a6b2c(sp24, &data_021ec67c);
    func_020a269c(arg0 + 0x6D0, sp24, 0x10100000);
    func_020a6bcc(sp24);
    M2C_FIELD(arg0, s8 *, 0x6C8) = 0;
    func_ov067_0222368c(arg0 + 0x738);
    func_ov067_02223714(arg0 + 0x7FC);
    func_ov067_022237c0(sp1C, arg0 + 0x7FC);
    func_ov067_022237cc(arg0 + 0x6D4, sp1C);
    func_02016c68(sp1C);
    func_ov067_02223950(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x6C9) == 0) {
        func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        temp_r4 = func_020aa5f0(arg0 + 0x6BC, sp14, sp10);
        func_020a6bcc(sp14);
        if (temp_r4 != 0) {
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
            func_ov067_0222315c(arg0 + 0x738);
            func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226ab0));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
        func_ov067_0222398c(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226aa8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226aa0));
}
