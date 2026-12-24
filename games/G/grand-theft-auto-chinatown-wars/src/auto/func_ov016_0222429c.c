/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020a2824(); /* extern */
M2C_UNK func_020a28d4();                      /* extern */
M2C_UNK func_020a28ec();                 /* extern */
s32 func_020a28f8();                          /* extern */
M2C_UNK func_020a2908();           /* extern */
M2C_UNK func_020a2968();                 /* extern */
M2C_UNK func_020a868c(); /* extern */
M2C_UNK func_020b5a88();                   /* extern */
M2C_UNK func_020b5b00();           /* extern */
s32 func_ov016_02221494();                       /* extern */
M2C_UNK func_ov016_02222418(); /* extern */
s32 func_ov016_022226b0();            /* extern */
M2C_UNK func_ov016_02223938();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov016_02228630;
extern M2C_UNK data_ov016_02228acc;

void func_ov016_0222429c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 temp_r4;
    void *temp_r1;

    M2C_FIELD(arg0, void **, 0x34) = arg1;
    func_02016cbc(arg0 + 0x24, arg2);
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    if ((func_ov016_02221494(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x18)) != 0) &&
        (temp_r1 = M2C_FIELD(arg0, void **, 0x34), temp_r4 = M2C_FIELD(temp_r1, s32 *, 0x18),
         (temp_r4 < func_ov016_022226b0(&data_ov016_02228acc, M2C_FIELD(temp_r1, s32 *, 0x2C))))) {
        func_ov016_02222418(temp_r4, sp44, sp40, sp3C, sp38, sp34);
        func_020a868c(sp30, &data_021ec7a8, 0x4D2, 9, 0xB, sp44, sp40, sp3C, sp38, sp34, 0, 0, 0);
        func_020b5b00(arg0 + 0x2C, sp30);
        func_020b5a88(sp30);
    } else {
        func_ov016_02222418(func_ov016_022226b0(&data_ov016_02228acc, M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x2C)),
                            sp44, sp40, sp3C, sp38, sp34);
        func_020a868c(sp2C, &data_021ec7a8, 0x4D1, 9, 0xB, sp44, sp40, sp3C, sp38, sp34, 0, 0, 0);
        func_020b5b00(arg0 + 0x2C, sp2C);
        func_020b5a88(sp2C);
    }
    if (func_020a28f8(arg0 + 0x1C) != 0) {
        func_020a28d4(arg0 + 0x1C);
    }
    func_020a2824(arg0 + 0x1C, 2, 0x13, 3, 0, arg0 + 0x20, 0, 0);
    func_020a2968(arg0 + 0x1C, 2);
    func_020a28ec(arg0 + 0x1C, 1);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov016_02228630));
    func_020a2908(arg0 + 0x1C, sp24);
    func_02002a58(sp24);
    func_ov016_02223938(arg0);
}
