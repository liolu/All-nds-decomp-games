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
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov057_02226394();                /* extern */
s32 func_ov057_02226514();               /* extern */
s32 func_ov057_0222651c();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov057_0222a9e0;
extern M2C_UNK data_ov057_0222a9f8;
extern M2C_UNK data_ov057_0222aa08;

void func_ov057_02226424(void *arg0) {
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;

    if (func_ov057_0222651c() != 0) {
        func_02002008(sp28, 1);
        func_02002008(sp2C, 0x28);
        func_020b7f50(arg0 + 0x1C, func_ov057_02226514(arg0 + 0x30C, M2C_FIELD(arg0, s32 *, 0x338)), 1, 0, 0x21, sp2C, sp28);
        temp_r4 = func_ov057_02226514(arg0 + 0x30C, M2C_FIELD(arg0, s32 *, 0x338));
        func_02001970(sp24, 0xA000);
        func_020a1694(arg0 + 0x340, temp_r4, sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov057_0222aa08));
        func_020a7770(arg0 + 0x1C, arg0 + 0x340, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov057_0222a9f8));
        func_020b61e8(&data_021ebfe2, 0x12C, sp14);
        func_02002a58(sp14);
        if (M2C_FIELD(arg0, s32 *, 0x338) == 2) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov057_0222a9e0));
            func_020a77b0(arg0 + 0x1C, spC);
            func_02002a58(spC);
            func_ov057_02226394(arg0);
        }
    }
}
