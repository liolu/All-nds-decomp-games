/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
s32 func_020a22fc();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020c0558();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov026_02220c3c(void) {
    s32 sp4[2];

    func_020af454();
    func_020a8444(&data_021ec7a8);
    func_020ab69c(&data_021ebfe3);
    func_020a719c(&data_021ec67c, 0);
    if (func_020a22fc(func_020a1988(0), 0, 1) != 0) {
        func_020a2a3c(sp4, 0, 0);
        func_020a2244(func_020a1988(0), 0xF, sp4, 1, 0);
        func_02002a58(sp4);
    }
    func_020a3b24(1, 1);
    func_020c0558(&data_021ebfe9, 1);
    func_020be378(&data_021ebfe9, 0, 5, 0);
}
