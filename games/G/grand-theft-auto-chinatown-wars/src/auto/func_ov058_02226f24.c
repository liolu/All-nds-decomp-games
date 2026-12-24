/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d9a0;
extern M2C_UNK data_ov058_0222d9a8;

void func_ov058_02226f24(s32 arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0xFC) != 0) {
        func_020b7d30(arg0 + 0xFC, 0x78);
        func_02002008(sp20, 1);
        func_02002008(sp24, 0x28);
        func_020b7f50(arg0 + 0xFC, arg0 + 0x128, 0, 0, 0, sp24, sp20);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov058_0222d9a8));
        func_02002008(sp1C, 2);
        func_020a7674(arg0 + 0xFC, arg0 + 0x128, sp1C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov058_0222d9a0));
        func_020b61e8(&data_021ebfe2, 0xD2, spC);
        func_02002a58(spC);
    }
}
