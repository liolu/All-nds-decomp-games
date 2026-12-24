/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ae81c();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228f80;

void func_ov095_022234d0(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228f80));
    func_020ae81c(&data_021ec67c, sp0, 1);
    func_02002a58(sp0);
}
