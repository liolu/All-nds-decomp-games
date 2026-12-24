/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a77b0();           /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov043_02225408();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_022272c0;
extern M2C_UNK data_ov043_022273b8;
extern M2C_UNK data_ov043_022275a0;
extern M2C_UNK data_ov043_022275b8;

void func_ov043_02226da0(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov043_022275b8));
        func_020adc10(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov043_022275a0));
        func_020a75c0(&data_021ec67c, sp10);
        func_02002a58(sp10);
        if ((M2C_FIELD(arg0, s32 *, 0x2D4) == 0) && (M2C_FIELD(arg0, s32 *, 0x10C) == 0) &&
            (func_020a74d8(arg0 + 0x294) != 0) && (func_020a6f30(arg0 + 0x294) != 0)) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov043_022273b8));
            func_020a75c0(arg0 + 0x294, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov043_022272c0));
            func_020a77b0(arg0 + 0x294, sp0);
            func_02002a58(sp0);
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov043_02225408(arg0);
    }
}
