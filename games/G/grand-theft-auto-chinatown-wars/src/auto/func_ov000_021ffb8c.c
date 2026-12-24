/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020aef4c();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_021fff64();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02215fc4;

void func_ov000_021ffb8c(void *arg0) {
    s32 sp0[2];
    s32 var_r1;

    func_ov000_021fff64();
    func_020aef4c(arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02215fc4));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x904) < 2) {
        var_r1 = 5;
    } else {
        var_r1 = 0x14;
    }
    func_020b61e8(&data_021ebfe2, var_r1, sp0);
    func_02002a58(sp0);
}
