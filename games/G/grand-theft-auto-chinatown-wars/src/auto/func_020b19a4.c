/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020ae9fc();        /* extern */
extern M2C_UNK data_02162210;
extern M2C_UNK data_021ec67c;

void func_020b19a4(s32 arg0) {
    s32 sp0[2];

    func_020a1a68(func_020a1988(0), 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162210));
    func_020ae9fc(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
