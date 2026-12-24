/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
s32 func_020c0524();                       /* extern */
M2C_UNK func_ov043_02226c5c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov043_02227540;
extern M2C_UNK data_ov043_022277f8;

void func_ov043_02226bdc(void *arg0) {
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x10C) = func_020c0524(&data_021ebfe9);
    func_02004c58(&data_ov043_022277f8);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_ov043_02226c5c(arg0);
    func_020b8d74(arg0 + 0x2A4, 0x15);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov043_02227540));
    func_020b61e8(&data_021ebfe2, 5, sp4);
    func_02002a58(sp4);
}
