/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2b60();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020ad6f0();              /* extern */
M2C_UNK func_ov000_021ff39c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022166e4;
extern M2C_UNK data_ov000_02216774;

void func_ov000_021ff420(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2a3c(sp14, 0, 0);
    func_020a2b60(arg0 + 0x48, sp14);
    func_02002a58(sp14);
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_022166e4));
        func_020a6cf8(sp1C, arg0 + 0x28);
        func_02001970(sp10, 0x32000);
        func_020a7650(&data_021ec67c, sp1C, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216774));
        func_020ad6f0(arg0 + 0x28, sp0);
        func_02002a58(sp0);
    }
    func_ov000_021ff39c(arg0);
}
