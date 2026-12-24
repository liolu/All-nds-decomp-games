/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov084_02222768();       /* extern */
s32 func_ov084_022228c0();                  /* extern */
s32 func_ov084_022228c8();            /* extern */
s32 func_ov084_02222a64();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov084_02225ac8;
extern M2C_UNK data_ov084_02225ad0;
extern M2C_UNK data_ov084_02225cc0;
extern M2C_UNK data_ov084_02225cd0;

void func_ov084_02222680(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r4;

    func_02001c44(sp2C);
    temp_r0 = func_ov084_02222a64(arg0);
    if (temp_r0 == -1) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov084_02225ac8));
        func_020b61e8(&data_021ebfe2, 1, sp18);
        func_02002a58(sp18);
        return;
    }
    if (func_ov084_022228c8(arg0, sp2C) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225cc0));
        func_020b61e8(&data_021ebfe2, 1, sp10);
        func_02002a58(sp10);
        return;
    }
    func_02001ff8(sp20, sp2C);
    temp_r4 = func_ov084_022228c0(arg0 + 0x1C, temp_r0);
    if (func_ov084_02222768(temp_r4, sp20, func_020b7774(0, 0x168)) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225ad0));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225cd0));
    func_020b61e8(&data_021ebfe2, 4, sp0);
    func_02002a58(sp0);
}
