/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020ac720();               /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222e2d0;

void func_ov051_022259f0(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x88) != 0) && (func_020a74d8(&data_021ec67c) != 0)) {
        func_020a6cf8(sp14, arg0 + 0x88);
        func_020a2998(sp20, sp14, arg0 + 0xA0);
        func_020a2990(sp10, sp20);
        if (func_020a2234(sp10, 3) != 0) {
            func_020ac720(arg0 + 0x88, arg0 + 0xA0, 0x100000);
        } else {
            func_020ac7d0(arg0 + 0x88, 0x100000, 0);
            func_020a6b2c(sp8, &data_021ec67c);
            func_020a7514(arg0 + 0x88, sp8);
            func_020a6bcc(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e2d0));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
