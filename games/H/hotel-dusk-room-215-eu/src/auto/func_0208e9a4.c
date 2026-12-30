#include "m2c.h"

void func_020d23c0();
s32 func_020085d0();
void func_0208e710();
extern M2C_UNK data_020fc2cc;
extern M2C_UNK data_02100cf8;

void func_0208e9a4(s32 arg0, s32 arg1) {
    s32 sp0[16];

    func_020d23c0(sp0, &data_020fc2cc, arg1, arg0 + 4);
    func_0208e710(arg0, func_020085d0(&data_02100cf8, sp0, 0, 1));
}
