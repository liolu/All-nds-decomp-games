/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov104_0222589c();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov104_0222bc00;

void func_ov104_02225834(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp14, arg0 + 0x1C);
        func_ov104_0222589c(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, sp14, 1, sp8, 0, 0);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov104_0222bc00));
        func_020b61e8(&data_021ebfe2, 0xA, spC);
        func_02002a58(spC);
    }
}
