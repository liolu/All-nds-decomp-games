/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac720();            /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020ad3b4();       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov022_02220ec8(); /* extern */
M2C_UNK func_ov022_02220f2c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a590;

void func_ov022_02220e0c(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov022_02220f2c(arg0);
    func_02001ff8(spC, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)));
    func_02001970(sp8, 0x1800);
    if (func_ov022_02220ec8(arg0, spC, sp8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x38) != 1) {
            func_020ac7d0(arg0 + 0x30, 0x100000, 0);
        } else if (func_020b7774(0, 5) == 0) {
            func_020ad3b4(arg0 + 0x30, func_020b7774(0x3C, 0x78), 0x100000, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    } else {
        func_020ac720(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)), 0x100000);
        M2C_FIELD(arg0, s32 *, 0x38) = 2;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a590));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
