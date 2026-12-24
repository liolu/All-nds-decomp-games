/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020accec();       /* extern */
M2C_UNK func_020ad020();       /* extern */
M2C_UNK func_020ad194();                      /* extern */
s32 func_020ad50c();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222dd10;

void func_ov108_0222587c(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 == 2) {
        if (func_020ad50c(arg0 + 0x1C) != 0) {
            func_020ad194(arg0 + 0x1C);
            func_020accec(arg0 + 0x1C, 0x9D, 0x9C, 1);
        }
    } else if (temp_r0 == 3) {
        if (func_020ad50c(arg0 + 0x1C) != 0) {
            func_020ad194(arg0 + 0x1C);
            func_020ad020(arg0 + 0x1C, 0x80, -1, 1);
        }
    } else if (func_020ad50c(arg0 + 0x1C) != 0) {
        func_020ad194(arg0 + 0x1C);
        func_020accec(arg0 + 0x1C, 0x9D, 0x9C, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dd10));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
