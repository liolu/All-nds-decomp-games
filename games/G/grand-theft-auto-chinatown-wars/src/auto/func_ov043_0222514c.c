/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020abb00();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov043_02225480();                   /* extern */
M2C_UNK func_ov043_02225714();                   /* extern */
M2C_UNK func_ov043_02225914();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_022275a8;

void func_ov043_0222514c(s32 arg0) {
    s8 *here_0;
    s32 sp4[2];
    s32 sp0[1];

    func_ov043_02225914();
    func_ov043_02225714(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    here_0  = (s8 *) sp0;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x4A) != 0) {
        func_ov043_02225480(arg0);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov043_022275a8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp4);
    func_02002a58(sp4);
}
