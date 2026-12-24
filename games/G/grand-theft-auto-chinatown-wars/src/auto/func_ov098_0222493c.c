/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab8f0();                       /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e5f0;
extern M2C_UNK data_ov098_0222e5f8;

void func_ov098_0222493c(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ada7c(&data_021ec67c, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    if (func_020ab8f0(&data_021ebfe3) != 0) {
        func_020ada7c(&data_021ec67c, 1, 1);
        func_020abb44(&data_021ebfe3, 1);
        func_020ab69c(&data_021ebfe3);
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e5f8));
        return;
    }
    func_020ab69c(&data_021ebfe3);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e5f0));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
