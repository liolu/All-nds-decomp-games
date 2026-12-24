/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov056_0222b104;
extern M2C_UNK data_ov056_0222b9e0;

void func_ov056_02227108(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020ad194(arg0 + 0x20);
        func_020ac7d0(arg0 + 0x20, 0x100000, 0);
        func_020a3818(sp8, &data_ov056_0222b104);
        func_020a7564(arg0 + 0x20, sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b9e0));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
    }
}
