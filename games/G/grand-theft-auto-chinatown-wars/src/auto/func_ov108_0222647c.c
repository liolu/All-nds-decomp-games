/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222e030;

void func_ov108_0222647c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02225e44(sp10, arg0 + 0x1C);
        func_020b400c(sp8, arg0 + 0xD8);
        func_020ac968(sp10, sp8, 0x10D00000);
        func_020a2660(sp8);
        func_02016c68(sp10);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222e030));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x96), sp0);
    func_02002a58(sp0);
}
