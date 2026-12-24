/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();      /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov100_02229000;

void func_ov100_02225b14(void *arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020b7d30(arg0 + 0x2C, 0x14);
        if (*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x80) + (M2C_FIELD(arg0, s32 *, 0x60) * 4)) == 0) {
            func_02002008(sp20, 1);
            func_02001970(sp24, 0x800);
            func_020b7f50(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, s32 *, 0x60)), 1, 1, 0x20000021,
                          sp24, sp20);
            func_02002008(sp1C, 0xF);
            func_020a1694(arg0 + 0x58, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, s32 *, 0x60)), sp1C);
        } else {
            func_02002008(sp20, 1);
            func_02002008(sp18, 0x28);
            func_020b7f50(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, s32 *, 0x60)), 1, 1, 0x20000021,
                          sp18, sp20);
            func_02002008(sp14, 5);
            func_020a1694(arg0 + 0x58, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, s32 *, 0x60)), sp14);
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov100_02229000));
        func_020a7770(arg0 + 0x2C, arg0 + 0x58, spC);
        func_02002a58(spC);
    }
}
