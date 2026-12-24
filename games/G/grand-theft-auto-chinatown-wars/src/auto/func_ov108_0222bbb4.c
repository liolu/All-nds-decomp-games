/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov108_0222bbfc(); /* extern */
extern M2C_UNK data_ov108_0222d800;
extern M2C_UNK data_ov108_0222d808;

void func_ov108_0222bbb4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov108_0222d808));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222d800));
    func_ov108_0222bbfc(arg0 + 0x31F4, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
