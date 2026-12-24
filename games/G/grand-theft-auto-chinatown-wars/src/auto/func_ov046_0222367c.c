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
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov046_022259e0;
extern M2C_UNK data_ov046_02225cb8;

void func_ov046_0222367c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a3818(sp8, &data_ov046_022259e0);
        func_020ac720(arg0 + 0x4C, sp8, 0x20100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov046_02225cb8));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
