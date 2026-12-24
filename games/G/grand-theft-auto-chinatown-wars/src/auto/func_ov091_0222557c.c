/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov091_02224564();                /* extern */
M2C_UNK func_ov091_022247e8();                /* extern */
M2C_UNK func_ov091_02224b54();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02227470;
extern M2C_UNK data_ov091_02227478;
extern M2C_UNK data_ov091_02227530;

void func_ov091_0222557c(void *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x4D8) != 0) {
        func_020abcc4(sp20, &data_021ec67c);
        var_r6 = 1;
        if (func_020a6c54(sp20, arg0 + 0x4D8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp20);
    }
    if (var_r4 != 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, u8 *, 0x2FE) = 0U;
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227478));
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x2F8) == 1) && (M2C_FIELD(arg0, u8 *, 0x2F7) == 0)) {
        func_ov091_02224564(arg0);
        func_ov091_022247e8(arg0);
        func_ov091_02224b54(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x2FE) == 0) {
            func_020a6cf8(sp58, &data_021ec67c);
            func_020a6cf8(sp4C, arg0 + 0x4D8);
            func_020a2998(sp64, sp58, sp4C);
            func_020a2990(sp1C, sp64);
            if (func_020a2234(sp1C, 0x1E) != 0) {
                func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
                M2C_FIELD(arg0, u8 *, 0x2FE) = 1U;
            }
        } else {
            func_020a6cf8(sp34, &data_021ec67c);
            func_020a6cf8(sp28, arg0 + 0x4D8);
            func_020a2998(sp40, sp34, sp28);
            func_020a2990(sp18, sp40);
            if (func_020a2234(sp18, 0x46) != 0) {
                func_020af454(arg0);
                func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227470));
            }
        }
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_02227530));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
}
