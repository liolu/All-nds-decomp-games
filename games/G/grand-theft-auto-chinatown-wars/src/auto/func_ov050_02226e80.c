/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov050_02226efc();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov050_0222b4f0;
extern M2C_UNK data_ov050_0222b4f8;

void func_ov050_02226e80(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if ((func_020a22fc(func_020a1988(0), 1, 0) != 0) || (func_020a2334(func_020a1988(0), 1, 0) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b4f8));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b4f0));
    func_ov050_02226efc(arg0 + 0xA50, sp0);
    func_02002a58(sp0);
}
