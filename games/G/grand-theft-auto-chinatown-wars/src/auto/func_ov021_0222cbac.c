/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff8090();                 /* extern */
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a2eb0();             /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020a6d30();     /* extern */
M2C_UNK func_020a719c();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020a85e4();                   /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02230c68;
extern M2C_UNK data_ov021_02230ffc;
extern M2C_UNK data_ov021_02231b70;

void func_ov021_0222cbac(void *arg0, void *arg1, void *arg2, s32 arg3, u8 arg4) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_01ff8090(arg0 + 0x2C, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_01ff8090(arg0 + 0x34, M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x38)       = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, u8 *, 0x136)       = (u8) arg4;
    M2C_FIELD(arg0, s8 *, 0x134)       = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)       = arg3;
    M2C_FIELD(arg0, M2C_UNK **, 0x13C) = &data_ov021_02230ffc;
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_ov021_02230c68;
    M2C_FIELD(arg0, s32 *, 0x144)      = 8;
    func_020a8454(&data_021ec7a8);
    func_020a85e4(&data_021ec7a8);
    func_020a854c(&data_021ec7a8, 0x2D9, 0, 0xD2, 0, 1);
    func_020a854c(&data_021ec7a8, 0x4F9, 0, 0xD2, 0, 1);
    if (func_020a74d8(arg0 + 0x698) == 0) {
        func_020bd22c(sp20, &data_021ebfe9, 0x26, 0);
        func_020a68dc(arg0 + 0x698, sp20);
        func_020a6c10(sp20);
        (*(s32 *) sp40)           = 0x4A1333;
        M2C_FIELD(sp40, s32 *, 4) = 0xFFEC070B;
        M2C_FIELD(sp40, s32 *, 8) = 0xFFFFA000;
        func_020a6d30(arg0 + 0x698, sp40, 0, 0);
        func_020a719c(arg0 + 0x698, 1);
    }
    if (func_020a74d8(arg0 + 0x6A0) == 0) {
        func_020bd22c(sp18, &data_021ebfe9, 0x27, 0);
        func_020a68dc(arg0 + 0x6A0, sp18);
        func_020a6c10(sp18);
        (*(s32 *) sp34)           = 0x4A1333;
        M2C_FIELD(sp34, s32 *, 4) = 0xFFEC070B;
        M2C_FIELD(sp34, s32 *, 8) = 0xFFFFA000;
        func_020a6d30(arg0 + 0x6A0, sp34, 0, 0);
        func_020a719c(arg0 + 0x6A0, 1);
    }
    if (func_020a74d8(arg0 + 0x6A8) == 0) {
        func_020bd22c(sp10, &data_021ebfe9, 0x28, 0);
        func_020a68dc(arg0 + 0x6A8, sp10);
        func_020a6c10(sp10);
        (*(s32 *) sp28)           = 0x4A1333;
        M2C_FIELD(sp28, s32 *, 4) = 0xFFEC070B;
        M2C_FIELD(sp28, s32 *, 8) = 0xFFFFA000;
        func_020a6d30(arg0 + 0x6A8, sp28, 0, 0);
        func_020a719c(arg0 + 0x6A8, 1);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov021_02231b70));
    func_020a2eb0(sp8, 0xF, 1);
    func_01ff80e0((*(s32 *) sp8), sp8);
}
