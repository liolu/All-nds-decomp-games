/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a83d0();         /* extern */
s32 func_020b3e6c();                  /* extern */
s32 func_ov018_02221e98();                 /* extern */
s32 func_ov018_02221e9c();                       /* extern */
s32 func_ov018_02221eb4();          /* extern */
s32 func_ov018_02221f0c();                       /* extern */
s32 func_ov018_02221f1c();                       /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov018_0222772c;

s32 func_ov018_02221d94(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_ov018_02221e98(&data_ov018_0222772c);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C);
    if (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18) <= func_ov018_02221e9c(M2C_FIELD(arg0, s32 *, 0x20))) &&
        (func_020b3e6c(&data_021ebff0, temp_r4 + temp_r6) < 3)) {
        M2C_FIELD(arg0, s32 *, 0x170) = func_ov018_02221eb4(arg0, 3, func_020b3e6c(&data_021ebff0, temp_r4 + temp_r6));
        func_020a83d0(&data_021ec7a8, temp_r4 + temp_r6, 3);
        M2C_FIELD(arg0, s32 *, 0x174) = 3;
        M2C_FIELD(arg0, s8 *, 0x34)   = 1;
        return 1;
    }
    if (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18) <= func_ov018_02221f0c(M2C_FIELD(arg0, s32 *, 0x20))) &&
        (func_020b3e6c(&data_021ebff0, temp_r4 + temp_r6) < 2)) {
        M2C_FIELD(arg0, s32 *, 0x170) = func_ov018_02221eb4(arg0, 2, func_020b3e6c(&data_021ebff0, temp_r4 + temp_r6));
        func_020a83d0(&data_021ec7a8, temp_r4 + temp_r6, 2);
        M2C_FIELD(arg0, s32 *, 0x174) = 2;
        M2C_FIELD(arg0, s8 *, 0x34)   = 1;
        return 1;
    }
    if (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18) <= func_ov018_02221f1c(M2C_FIELD(arg0, s32 *, 0x20))) &&
        (func_020b3e6c(&data_021ebff0, temp_r4 + temp_r6) < 1)) {
        M2C_FIELD(arg0, s32 *, 0x170) = func_ov018_02221eb4(arg0, 1, func_020b3e6c(&data_021ebff0, temp_r4 + temp_r6));
        func_020a83d0(&data_021ec7a8, temp_r4 + temp_r6, 1);
        M2C_FIELD(arg0, s32 *, 0x174) = 1;
        M2C_FIELD(arg0, s8 *, 0x34)   = 1;
        return 1;
    }
    return 0;
}
