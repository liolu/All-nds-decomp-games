/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2488();                          /* extern */
M2C_UNK func_020a257c();                      /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov104_0222612c();                /* extern */
M2C_UNK func_ov104_02226644();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov104_0222bac0;

void func_ov104_0222659c(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x388) == 0) {
        if (func_020a2488(arg0 + 0x1168) != 0) {
            func_020a257c(arg0 + 0x1168);
        }
        func_ov104_0222612c(arg0 + 0x3C0);
        func_ov104_02226644(arg0 + 0x116C, 1);
        func_ov104_02226644(arg0 + 0x1810, 1);
        func_ov104_02226644(arg0 + 0x1EB4, 1);
        func_ov104_02226644(arg0 + 0x2558, 1);
        func_ov104_02226644(arg0 + 0x2BFC, 1);
        M2C_FIELD(arg0, u8 *, 0x388) = 1U;
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222bac0));
        func_020b61e8(&data_021ebfe2, 2, sp0);
        func_02002a58(sp0);
    }
}
