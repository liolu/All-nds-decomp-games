/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov085_02223e54();        /* extern */
M2C_UNK func_ov085_022268a4();        /* extern */
M2C_UNK func_ov085_02226b44();              /* extern */
M2C_UNK func_ov085_02226fd8();        /* extern */
M2C_UNK func_ov085_022270a0(); /* extern */
M2C_UNK func_ov085_022270cc();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229bf0;

void func_ov085_02226ff8(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_ov085_02226b44(arg0 + 0x11C, 4);
    func_ov085_02223e54(sp20, arg0 + 0x14C8);
    func_ov085_022268a4(sp18, arg0 + 0x11C);
    func_ov085_022270a0(arg0 + 0x468, sp20, sp18);
    func_02016c74(sp18);
    func_020b01b8(sp20);
    func_ov085_022270cc(arg0 + 0x468);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229bf0));
    func_ov085_02226fd8(arg0 + 0x468, sp10);
    func_02002a58(sp10);
}
