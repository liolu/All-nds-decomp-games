/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a53b4();           /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov013_022235ac();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov013_02228ec8;
extern M2C_UNK data_ov013_02228fa0;
extern M2C_UNK data_ov013_02228fc8;
extern M2C_UNK data_ov013_02229130;
extern M2C_UNK data_ov013_02229148;
extern M2C_UNK data_ov013_022291f0;

void func_ov013_022234a4(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov013_022291f0));
    func_020a75c0(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov013_02228ec8));
    func_020adc10(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x30) != 0) && (func_020a6f30(arg0 + 0x30) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov013_02229130));
        func_020a75c0(arg0 + 0x30, sp18);
        func_02002a58(sp18);
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov013_02228fa0));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2F) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov013_02229148));
        func_ov013_022235ac(arg0 + 0x20EC, sp8);
        func_02002a58(sp8);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2F) = 1U;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02228fc8));
    func_020a53b4(arg0 + 0x20EC, sp0);
    func_02002a58(sp0);
}
