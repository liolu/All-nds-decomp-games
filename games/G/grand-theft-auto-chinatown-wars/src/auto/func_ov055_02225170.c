/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a26e8();                   /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2c0();        /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac32c();            /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020ad194();                      /* extern */
s32 func_ov055_02225260();                       /* extern */
s32 func_ov055_02225444();                          /* extern */
M2C_UNK func_ov055_022254f8(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222cb18;

void func_ov055_02225170(void *arg0) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov055_02225444() != 0) {
        func_ov055_022254f8(arg0, 1, 0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x71) == 0) {
            M2C_FIELD(arg0, u8 *, 0x71) = 1U;
            func_020ad194(arg0 + 0x1C);
            func_020ac2c0(spC, &data_021ec67c);
            func_020a26e8(spC);
            func_020a2a74(spC);
            if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
                M2C_FIELD(arg0, u8 *, 0x70) = 1U;
                func_020abffc(arg0 + 0x1C, 5, -1, 0);
                func_020ac2f0(arg0 + 0x1C, func_ov055_02225260(0x2D));
                func_020ac32c(arg0 + 0x1C, 1, 0);
                func_020ace88(arg0 + 0x1C, 0x11);
                if (func_02016cd0(arg0 + 0x38) != 0) {
                    func_02016c80(arg0 + 0x38);
                }
            } else if (func_02016cd0(arg0 + 0x40) != 0) {
                func_02016c80(arg0 + 0x40);
            }
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cb18));
        func_02001970(sp8, 0x28000);
        func_020a7600(&data_021ec67c, arg0 + 0x1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
