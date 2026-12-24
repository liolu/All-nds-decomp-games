/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020ace18();              /* extern */
extern M2C_UNK data_ov056_0222b9f8;
extern M2C_UNK data_ov056_0222ba00;
extern M2C_UNK data_ov056_0222ba08;
extern M2C_UNK data_ov056_0222ba10;

void func_ov056_0222aa4c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        if (func_020a6f30(arg0 + 0x4C) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov056_0222ba10));
            func_020a75c0(arg0 + 0x4C, sp18);
            func_02002a58(sp18);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov056_0222ba08));
        func_020ace18(arg0 + 0x4C, sp10);
        func_02002a58(sp10);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        if (func_020a6f30(arg0 + 0x54) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222ba00));
            func_020a75c0(arg0 + 0x54, sp8);
            func_02002a58(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b9f8));
        func_020ace18(arg0 + 0x54, sp0);
        func_02002a58(sp0);
    }
}
