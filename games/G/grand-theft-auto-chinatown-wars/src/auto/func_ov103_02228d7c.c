/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7790(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov103_02228df0();                /* extern */
M2C_UNK func_ov103_02228f7c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e3d0;
extern M2C_UNK data_ov103_0222e3d8;

void func_ov103_02228d7c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e3d8));
        func_020a7790(&data_021ec67c, arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        M2C_FIELD(arg0, s8 *, 0x24)  = 1;
        M2C_FIELD(arg0, s32 *, 0x28) = 0xF;
        func_ov103_02228df0(arg0);
    } else {
        func_ov103_02228f7c(arg0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e3d0));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
