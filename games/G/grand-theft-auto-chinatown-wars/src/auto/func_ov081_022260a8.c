/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov081_02224ab0();                  /* extern */
s32 func_ov081_02224abc();                       /* extern */
s32 func_ov081_02224cb8();                          /* extern */
s32 func_ov081_022250f0();                          /* extern */
M2C_UNK func_ov081_02225124();        /* extern */
M2C_UNK func_ov081_02225140();        /* extern */
M2C_UNK func_ov081_02226098();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_02228500;
extern M2C_UNK data_ov081_02228508;
extern M2C_UNK data_ov081_02228510;
extern M2C_UNK data_ov081_02228518;
extern M2C_UNK data_ov081_02228520;

void func_ov081_022260a8(s32 arg0) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 var_r4;
    s32 var_r4_2;

    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov081_02228520));
    func_020b61e8(&data_021ebfe2, 0x96, sp3C);
    func_02002a58(sp3C);
    var_r4 = 0;
    if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
        do {
            func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
            if (func_ov081_022250f0() != 0) {
                func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
                if (func_ov081_02224cb8() != 0) {
                    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov081_02228518));
                    func_ov081_02225124(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp34);
                    func_02002a58(sp34);
                    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov081_02228510));
                    func_ov081_02225140(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp2C);
                    func_02002a58(sp2C);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov081_02224abc(arg0 + 0x1F0));
    }
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov081_02228508));
    func_020ace08(&data_021ec67c, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov081_02228500));
    func_020a7790(&data_021ec67c, arg0 + 0x85C, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    if (func_020aa5f0(arg0 + 0x85C, sp14, sp10) == 0) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    func_020a6bcc(sp14);
    if (var_r4_2 != 0) {
        func_ov081_02226098(arg0);
    }
}
