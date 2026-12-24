/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a2234();                        /* extern */
s32 func_020a22f4();                             /* extern */
M2C_UNK func_020a2374();                    /* extern */
M2C_UNK func_020a29e0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02161fe8;
extern M2C_UNK data_021ebfe2;

void func_020b9910(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    temp_r4 = func_020a1988(0);
    func_020a2374(temp_r4, func_020a22f4(arg0 + 0x1C));
    if (func_020a2234(arg0 + 0x1C, 0x14) != 0) {
        func_02002008(sp8, 1);
        func_020a29e0(arg0 + 0x1C, sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161fe8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
