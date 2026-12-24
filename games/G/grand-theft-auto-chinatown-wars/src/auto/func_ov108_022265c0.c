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
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov108_0222e110;

void func_ov108_022265c0(s32 arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0xEC) != 0) {
        func_020b7d30(arg0 + 0xEC, 0xF);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020b7f50(arg0 + 0xEC, arg0 + 0x164, 0, 0, 0x21, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222e110));
        func_02002008(sp14, 4);
        func_020a7674(arg0 + 0xEC, arg0 + 0x164, sp14, spC);
        func_02002a58(spC);
    }
}
