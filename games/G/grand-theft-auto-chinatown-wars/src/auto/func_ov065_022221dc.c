/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov065_02225714;
extern M2C_UNK data_ov065_02225b30;
extern M2C_UNK data_ov065_02225b38;

void func_ov065_022221dc(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov065_02225714 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020a6cf8(sp18, arg0 + 0x3C);
        func_020a2998(sp24, sp18, spC);
        func_020a2990(sp8, sp24);
        if (func_020a2234(sp8, 3) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225b38));
            func_020b61e8(&data_021ebfe2, 0xA, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225b30));
    }
}
