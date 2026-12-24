/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov087_02227b14();        /* extern */
M2C_UNK func_ov087_02227b24();        /* extern */
extern M2C_UNK data_ov087_0222c108;
extern M2C_UNK data_ov087_0222c130;

void func_ov087_02227ac4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222c130));
    func_ov087_02227b14(arg0 + 0xE28, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222c108));
    func_ov087_02227b24(arg0 + 0xE28, sp0);
    func_02002a58(sp0);
}
