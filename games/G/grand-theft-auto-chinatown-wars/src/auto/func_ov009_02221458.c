/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a6f74();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020acf1c();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_022236d0;
extern M2C_UNK data_ov009_02223844;

void func_ov009_02221458(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov009_02223844);
    func_020bceb8(sp8, &data_021ebfe9, 0xA, 0);
    func_020abc28(arg0 + 0x1C, sp8);
    func_02016c68(sp8);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_020a6f74(arg0 + 0x1C, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov009_022236d0));
    func_020a75c0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
    if ((func_020b7774(0, 2) != 0) && (func_020a74d8(arg0 + 0x1C) != 0)) {
        func_020accec(arg0 + 0x1C, 1, 0xEA, 1);
        if (func_020b7774(0, 2) != 0) {
            func_020acf1c(arg0 + 0x1C, 1);
        }
    }
}
