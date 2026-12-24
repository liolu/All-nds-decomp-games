/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020acda0();             /* extern */
M2C_UNK func_020aee40(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov099_02223484();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov099_02228430;
extern M2C_UNK data_ov099_02228438;

void func_ov099_02223394(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x34) == 0) {
        func_ov099_02223484(arg0);
        return;
    }
    if (func_020a6f30(arg0 + 0x34) == 0) {
        func_ov099_02223484(arg0);
        return;
    }
    if (func_020acda0(&data_021ec67c, 8, 1) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov099_02228438));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 1;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228430));
    func_020aee40(&data_021ec67c, sp0, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u8 *, 0x2E));
    func_02002a58(sp0);
    M2C_FIELD(arg0, u8 *, 0x2E) = 0U;
}
