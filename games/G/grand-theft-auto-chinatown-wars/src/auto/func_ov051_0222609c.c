/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a4e98();   /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222e220;

void func_ov051_0222609c(s32 arg0) {
    s32 sp4[2];

    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a841c(&data_021ec7a8);
    if (func_020a4e98(&data_ov000_02217fe0, 0x4C8, 1, 0xF0, 1) != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov051_0222e220));
        func_020b61e8(&data_021ebfe2, 0x96, sp4);
        func_02002a58(sp4);
    }
}
