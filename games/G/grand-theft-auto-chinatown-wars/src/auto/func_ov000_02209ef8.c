/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2d18();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020ac7d0();         /* extern */
s32 func_020ad92c();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_02209f94();                /* extern */
M2C_UNK func_ov000_022107e8();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216404;
extern M2C_UNK data_ov000_02217d94;
extern M2C_UNK data_ov000_0221c3f8;

void func_ov000_02209ef8(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020ad92c(&data_021ec67c) == 0) {
        func_ov000_02209f94(arg0);
        return;
    }
    func_020ab644(&data_021ebfe3, 0);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020ac7d0(&data_021ec67c, 0x100000, 0);
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0xA9) = 1;
    func_020a8444(&data_021ec7a8);
    func_ov000_022107e8(&data_ov000_0221c3f8, 0);
    func_020a2d18(&data_ov000_02217d94);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216404));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
