/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020a7298();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020abf44();              /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();        /* extern */
M2C_UNK func_020b785c();        /* extern */
M2C_UNK func_020bd7d8(); /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov015_02223fec();                   /* extern */
M2C_UNK func_ov015_02223ff4();                /* extern */
s32 func_ov015_0222406c();                 /* extern */
M2C_UNK func_ov015_02224070();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov015_022262b4;
extern M2C_UNK data_ov015_02226304;
extern M2C_UNK data_ov015_02226340;
extern M2C_UNK data_ov015_02226880;
extern M2C_UNK data_ov015_02226888;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_02223d94(void *arg0) {
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;

    func_02001c44(sp98);
    func_020a14b8(sp54);
    func_020a2a28(sp4C);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_ov015_02223fec(arg0 + 0x14C);
    func_ov015_02223ff4(arg0);
    func_020a3818(sp8C, (M2C_UNK *) ((s8 *) &data_ov015_02226304 + (0xC * func_ov015_0222406c(&data_ov015_02226e0c))));
    func_02001970(sp48, 0x5000);
    func_020a1694(sp54, sp8C, sp48);
    func_020bd7d8(sp40, &data_021ebfe9, sp54, 0, 1);
    func_020b785c(sp4C, sp40);
    func_02016c74(sp40);
    if ((func_020a74d8(sp4C) != 0) && (M2C_FIELD(arg0, u8 *, 0x148) != 0)) {
        func_02002008(sp34, 0);
        func_02002008(sp38, 0);
        func_02002008(sp3C, -4);
        func_02001c34(sp74, sp3C, sp38, sp34);
        func_020a6e68(sp80, sp4C, sp74);
        func_02001c54(sp98, sp80);
        func_020abcc4(sp2C, &data_021ec67c);
        temp_r5 = func_020a74d8(sp2C);
        func_02016c74(sp2C);
        if (temp_r5 != 0) {
            func_020abe24(&data_021ec67c, sp98, 1, 1);
        }
        func_020b7848(sp24, sp4C);
        func_020abe58(&data_021ec67c, sp24, 0, 0);
        func_02016c74(sp24);
    } else {
        func_020abcc4(sp1C, &data_021ec67c);
        temp_r5_2 = func_020a74d8(sp1C);
        func_02016c74(sp1C);
        if (temp_r5_2 != 0) {
            func_020a3818(sp68, (M2C_UNK *) ((s8 *) &data_ov015_02226340 + (0xC * func_ov015_0222406c(&data_ov015_02226e0c))));
            func_020abe24(&data_021ec67c, sp68, 1, 1);
        } else {
            func_020a3818(sp5C, (M2C_UNK *) ((s8 *) &data_ov015_02226340 + (0xC * func_ov015_0222406c(&data_ov015_02226e0c))));
            func_020abd84(&data_021ec67c, sp5C, 1);
        }
        func_020abdb8(&data_021ec67c,
                      *((M2C_UNK *) ((s8 *) &data_ov015_022262b4 + (func_ov015_0222406c(&data_ov015_02226e0c) * 4))));
    }
    func_020a239c(func_020a1988(0), 0);
    func_020a7298(&data_021ec67c, 1);
    func_020a3b24(0, 1);
    func_020abf44(&data_021ec67c, 0);
    func_ov015_02224070(&data_ov015_02226e0c, 0);
    func_020abcc4(sp14, &data_021ec67c);
    if ((func_020a74d8(sp14) != 0) && (M2C_FIELD(arg0, u8 *, 0x148) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp14);
    if (var_r5 != 0) {
        func_020ad0d0(&data_021ec67c, 1, 0, 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x148) != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov015_02226888));
        func_020b1c70(spC, 0xF, 1);
        func_02002a58(spC);
    } else {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov015_02226880));
        func_020b61e8(&data_021ebfe2, 2, sp4);
        func_02002a58(sp4);
    }
    func_02016c74(sp4C);
    func_020a17c8(sp54);
}
