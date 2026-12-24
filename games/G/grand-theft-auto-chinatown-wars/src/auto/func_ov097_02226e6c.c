/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab9c4();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_022301f8;
extern M2C_UNK data_ov097_022308c8;

void func_ov097_02226e6c(s32 arg0) {
    s32 sp0[2];

    if (func_020ab9c4(&data_021ebfe3) == 0) {
        func_020a841c(&data_021ec7a8);
        func_020ab69c(&data_021ebfe3);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_022301f8));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020a841c(&data_021ec7a8);
    func_020ab69c(&data_021ebfe3);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov097_022308c8));
}
