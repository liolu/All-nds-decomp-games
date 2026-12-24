/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020ae6b4(); /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov028_02220f90();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov028_022213f8;

void func_ov028_02220f20(s32 arg0) {
    s32 sp4[2];
    s32 temp_r4;

    func_020ab644(&data_021ebfe3, 1);
    func_ov028_02220f90(arg0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov028_022213f8));
    temp_r4 = func_020b7774(0, 3);
    func_020ae6b4(&data_021ec67c, temp_r4, func_020b7774(0, 0xA), sp4, 1);
    func_02002a58(sp4);
    func_020abb44(&data_021ebfe3, 1);
}
