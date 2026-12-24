/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov095_022234c4();                   /* extern */
M2C_UNK func_ov095_022234fc();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228ef0;

void func_ov095_02223480(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ada7c(&data_021ec67c, 1, 1);
    func_ov095_022234c4(arg0 + 0x64);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228ef0));
    func_ov095_022234fc(arg0 + 0x64, sp0);
    func_02002a58(sp0);
}
