/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a8484(); /* extern */
s32 func_020a84a0();             /* extern */
M2C_UNK func_020a866c(); /* extern */
M2C_UNK func_020a868c(); /* extern */
M2C_UNK func_020b5a88();                   /* extern */
M2C_UNK func_020b5b00();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov015_02220c40();             /* extern */
M2C_UNK func_ov015_02220d24();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_02226b30;

void func_ov015_022218a8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];

    func_ov015_02220d24(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg7;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg4;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x2C) =
        func_ov015_02220c40(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x28) = 6;
    func_02002010(arg0 + 0x38, 0x40);
    if (M2C_FIELD(arg0, s32 *, 0x44) == -1) {
        M2C_FIELD(arg0, s32 *, 0x24) =
            (s32) ((0 - func_020a84a0(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x1C))) - 0x5A);
        func_020a866c(sp30, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x24),
                      M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x40), arg5, 0);
        func_020b5b00(arg0 + 0x48, sp30);
        func_020b5a88(sp30);
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((0 - func_020a8484(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x40),
                                                                 M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x44, 0, 0, 0, 0)) -
                                              0x5A);
        func_020a868c(sp2C, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x24),
                      M2C_FIELD(arg0, s32 *, 0x20), arg0 + 0x44, 0, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x40), arg5, 0);
        func_020b5b00(arg0 + 0x48, sp2C);
        func_020b5a88(sp2C);
    }
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov015_02226b30));
    func_020b61e8(&data_021ebfe2, arg1, sp24);
    func_02002a58(sp24);
}
