/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov085_02226b44();              /* extern */
M2C_UNK func_ov085_022275e8();                   /* extern */
M2C_UNK func_ov085_022275f8();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229c58;

void func_ov085_02227570(s32 arg0) {
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_ov085_02226b44(arg0 + 0x11C, 0);
    func_ov085_022275e8(arg0 + 0x3A0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229c58));
    func_ov085_022275f8(arg0 + 0x3A0, sp10);
    func_02002a58(sp10);
}
