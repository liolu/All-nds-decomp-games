/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
s32 func_ov086_02225908();                       /* extern */
M2C_UNK func_ov086_02225914();     /* extern */
M2C_UNK func_ov086_0222617c();                /* extern */
M2C_UNK func_ov086_02229614(); /* extern */
M2C_UNK func_ov086_0222962c();     /* extern */
M2C_UNK func_ov086_02229668();     /* extern */
extern M2C_UNK data_ov086_02229fd0;
extern M2C_UNK data_ov086_02229fd8;
extern M2C_UNK data_ov086_02229fe0;
extern M2C_UNK data_ov086_02229fe8;
extern M2C_UNK data_ov086_02229ff0;

void func_ov086_02229524(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02225914(sp30, arg0 + 0x1C);
        temp_r5 = func_020a6f30(sp30);
        func_02016c68(sp30);
        if (temp_r5 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x10A) == 1) {
                func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov086_02229ff0));
                func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov086_02229fe8));
                func_ov086_02229614(arg0 + 0x15C, sp28, sp20);
                func_02002a58(sp20);
                func_02002a58(sp28);
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov086_02229fe0));
                func_ov086_0222962c(arg0 + 0x1A0, sp18);
                func_02002a58(sp18);
            }
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov086_02229fd8));
            func_ov086_02229668(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
            func_ov086_02225914(sp8, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_02229fd0));
            func_020a75c0(sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(sp8);
            return;
        }
        func_ov086_0222617c(arg0);
    }
}
