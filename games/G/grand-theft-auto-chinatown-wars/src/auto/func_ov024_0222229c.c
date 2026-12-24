/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac32c();            /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020aced0();                         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_02226518;

void func_ov024_0222229c(void *arg0) {
    s32 sp0[2];

    func_020aced0(arg0 + 0x1C);
    func_020ace88(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020ac32c(arg0 + 0x1C, 1, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226518));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
