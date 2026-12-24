/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020ad6f0();              /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222c870;

void func_ov105_0222a018(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1, 1, 1);
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020a6b2c(sp18, arg0 + 0x28);
        func_020a7e60(sp20, &data_021ec7a8, sp18, 4, 1);
        func_020aa8d0(arg0 + 0x30, sp20);
        func_020aa800(sp20);
        func_020a6bcc(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c870));
        func_020ad6f0(arg0 + 0x28, sp10);
        func_02002a58(sp10);
    }
}
