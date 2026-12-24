/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020acf1c();                    /* extern */
s32 func_ov055_02225444();                       /* extern */
M2C_UNK func_ov055_022254f8();    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222cae8;
extern M2C_UNK data_ov055_0222caf0;

void func_ov055_02225ea0(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_ov055_022254f8(arg0, 1, 1, 0);
    func_020acf1c(arg0 + 0x1C, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov055_0222caf0));
    func_02001970(sp10, 0x7000);
    func_020a7628(&data_021ec67c, arg0 + 0x1C, sp10, sp8);
    func_02002a58(sp8);
    if (func_ov055_02225444(arg0) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cae8));
        func_020a77b0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
