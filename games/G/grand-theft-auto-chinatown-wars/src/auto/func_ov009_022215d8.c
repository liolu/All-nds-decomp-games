/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1574();        /* extern */
s32 func_020a2234();                  /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2b90(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov009_022236e0;

void func_ov009_022215d8(void *arg0) {
    M2C_UNK sp0;
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r3;
    s32 var_r4;
    void *var_r5;
    void *var_r7;
    void *var_r6;

    sp0 = arg0;
    func_020af454();
    func_020a6cf8(sp2C, &data_021ec67c);
    temp_r3 = M2C_FIELD(sp0, s32 *, 0x920);
    if (temp_r3 == -1) {
        var_r5 = sp0;
        var_r4 = 0;
        var_r7 = var_r5 + 0x92C;
        var_r6 = var_r5 + 0x930;
        do {
            if (M2C_FIELD(var_r5, u8 *, 0x938) != 0) {
                func_020a2b90(sp20, sp2C, var_r7);
                func_020a1574(sp28, sp20);
                func_020a2b90(sp1C, sp30, var_r6);
                func_020a1574(sp24, sp1C);
                if ((func_020a2290(sp28, 0x50) != 0) && (func_020a2234(sp28, 0x14) != 0) && (func_020a2290(sp24, 0x50) != 0) &&
                    (func_020a2234(sp24, 0x14) != 0)) {
                    M2C_FIELD(*M2C_FIELD(var_r5, void ***, 0x93C), M2C_UNK(**)(), 0x30)(M2C_FIELD(var_r5, void ***, 0x93C));
                    M2C_FIELD(sp0, s32 *, 0x920) = var_r4;
                }
            }
            var_r4 += 1;
            var_r5 += 0x1C;
            var_r7 += 0x1C;
            var_r6 += 0x1C;
        } while (var_r4 < 0xE);
    } else {
        func_020a2b90(sp14, sp2C, sp0 + 0x92C + (0x1C * temp_r3));
        func_020a1574(sp18, sp14);
        if (func_020a2234(sp18, 0x50) != 0) {
            func_020a2b90(sp10, sp30, sp0 + 0x930 + (0x1C * M2C_FIELD(sp0, s32 *, 0x920)));
            func_020a1574(spC, sp10);
            if (func_020a2234(spC, 0x50) != 0) {
                M2C_FIELD(*M2C_FIELD((sp0 + (M2C_FIELD(sp0, s32 *, 0x920) * 0x1C)), void ***, 0x93C), M2C_UNK(**)(),
                          0x34)(M2C_FIELD((sp0 + (M2C_FIELD(sp0, s32 *, 0x920) * 0x1C)), void ***, 0x93C));
                M2C_FIELD(sp0, s32 *, 0x920) = -1;
            }
        }
    }
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov009_022236e0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp4);
    func_02002a58(sp4);
}
