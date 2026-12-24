/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a6b8;

void func_ov093_02221f48(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6b2c(sp8, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp8);
        func_020a6bcc(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a6b8));
        func_020b61e8(&data_021ebfe2, func_020b7774(1, 5), sp0);
        func_02002a58(sp0);
    }
}
