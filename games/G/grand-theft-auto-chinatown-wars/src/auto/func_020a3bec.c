/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1988();                         /* extern */
s32 func_020a1a48();                                /* extern */
M2C_UNK func_020a3588();                      /* extern */
s32 func_020a3da8();                       /* extern */
s32 func_020a3db0();                       /* extern */
s32 func_020a3db8();                          /* extern */
s32 func_020a4d98();                /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7e3c();         /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020adc50();        /* extern */
M2C_UNK func_020adc60();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_02161e80;
extern M2C_UNK data_02161eb8;
extern M2C_UNK data_02162060;
extern M2C_UNK data_021623c0;
extern M2C_UNK data_021623c8;
extern M2C_UNK data_021623d0;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;

void func_020a3bec(void *arg0, s32 arg1, s32 arg2) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x41) != 0) {
            func_020a1988(0);
            if (func_020a1a48() == 0) {
                func_020a7e3c(&data_021ec7a8, 0, 1);
            }
            M2C_FIELD(arg0, u8 *, 0x41) = 0U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x42) != 0) {
            func_020a1988(0);
            if (func_020a1a48() == 0) {
                func_020a7e3c(&data_021ec7a8, 1, 1);
            }
            M2C_FIELD(arg0, u8 *, 0x42) = 0U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x43) != 0) {
            func_020a1988(0);
            if (func_020a1a48() == 0) {
                func_020a7e3c(&data_021ec7a8, 2, 1);
            }
            M2C_FIELD(arg0, u8 *, 0x43) = 0U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        if (func_020ada1c(&data_021ec67c) != 0) {
            func_020a3588(arg0);
            return;
        }
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_02161e80));
        func_020adc10(&data_021ec67c, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_02162060));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        goto block_17;
    }
block_17:
    if (((func_020bfc3c(&data_021ebfe9) == 0) || (func_020a3da8(&data_ov000_02217e78) == 0) ||
         (func_020a3db0(&data_ov000_02217e78) != 0) || (func_020a4d98(arg0, 1, 1) == 0) || (func_020a3db8(arg0) == 0)) &&
        (func_01fff558(sp18, arg0, *(PAIR8 *) (&data_021623c0)), func_020adc60(&data_021ec67c, sp18), func_02002a58(sp18),
         func_01fff558(sp10, arg0, *(PAIR8 *) (&data_02161eb8)), func_020adc50(&data_021ec67c, sp10), func_02002a58(sp10),
         (arg2 != 0))) {
        if (arg1 != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_021623c8));
            func_020b61e8(&data_021ebfe2, 0x5A, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_021623d0));
        func_020b61e8(&data_021ebfe2, arg2, sp0);
        func_02002a58(sp0);
    }
}
