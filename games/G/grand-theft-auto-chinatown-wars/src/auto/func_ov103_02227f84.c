/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_ov103_022264fc();         /* extern */
M2C_UNK func_ov103_0222661c();        /* extern */
s32 func_ov103_02226fdc();                          /* extern */
M2C_UNK func_ov103_02228044();         /* extern */
M2C_UNK func_ov103_02228068();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e470;
extern M2C_UNK data_ov103_0222e478;
extern M2C_UNK data_ov103_0222e480;

void func_ov103_02227f84(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov103_02226fdc() != 0) {
        func_020b7b9c(arg0 + 0x1C, 1);
        func_ov103_02228044(arg0 + 0x30, 0xF, 0);
        func_ov103_02228068(arg0 + 0x30, arg0 + 0x1C);
        func_ov103_022264fc(arg0 + 0x30, 1, 0);
        if (arg2 != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov103_0222e480));
            func_ov103_0222661c(arg0 + 0x30, sp14);
            func_02002a58(sp14);
        } else {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov103_0222e478));
            func_ov103_0222661c(arg0 + 0x30, spC);
            func_02002a58(spC);
        }
        if (arg1 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e470));
            func_02002008(sp8, 8);
            func_020a7628(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
