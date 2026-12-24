/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020acdd8();           /* extern */
M2C_UNK func_020ace38();           /* extern */
M2C_UNK func_020ace48();           /* extern */
M2C_UNK func_020ace58();           /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad194();                      /* extern */
s32 func_020ad50c();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov054_02220e64();                /* extern */
M2C_UNK func_ov054_022210d8();     /* extern */
extern M2C_UNK data_ov054_022288d8;
extern M2C_UNK data_ov054_022288e8;
extern M2C_UNK data_ov054_02228900;
extern M2C_UNK data_ov054_02228940;
extern M2C_UNK data_ov054_02228948;
extern M2C_UNK data_ov054_02228950;
extern M2C_UNK data_ov054_02228b70;
extern M2C_UNK data_ov054_02228e78;

void func_ov054_02220f08(void *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;

    func_020af454();
    func_020aced0(arg0 + 0x1C);
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        if (func_020ad50c(arg0 + 0x1C) != 0) {
            func_ov054_02220e64(arg0);
        } else {
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov054_02228900));
            func_020ace58(arg0 + 0x1C, sp40);
            func_02002a58(sp40);
        }
    } else {
        func_020ad194(arg0 + 0x1C);
    }
    if (func_020a74d8(arg0 + 0x30) == 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov054_02228e78));
        func_020a77b0(arg0 + 0x1C, sp38);
        func_02002a58(sp38);
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov054_02228940));
        func_020a75c0(arg0 + 0x1C, sp30);
        func_02002a58(sp30);
    }
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov054_02228948));
        func_020a75c0(arg0 + 0x38, sp28);
        func_02002a58(sp28);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x70);
    if (0x10 & temp_r1) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov054_022288d8));
        func_020acdd8(arg0 + 0x1C, sp20);
        func_02002a58(sp20);
    } else if (0x40 & temp_r1) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov054_02228b70));
        func_020acdd8(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
    }
    if ((8 & M2C_FIELD(arg0, s32 *, 0x70)) && (func_020a74d8(arg0 + 0x38) == 0) && (func_020a74d8(arg0 + 0x30) == 0)) {
        func_020abc14(sp10, arg0 + 0x1C);
        func_ov054_022210d8(arg0 + 0x44, sp10);
        func_02016c68(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov054_022288e8));
        func_020ace38(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    if (0x200 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228950));
        func_020ace48(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
