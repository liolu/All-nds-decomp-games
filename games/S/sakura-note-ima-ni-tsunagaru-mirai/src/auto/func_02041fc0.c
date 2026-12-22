#include "m2c.h"

M2C_UNK func_0200f468();        /* extern */
s32 func_0201524c();                  /* extern */
M2C_UNK func_02030a54();                         /* extern */
M2C_UNK func_02035f70();              /* extern */
M2C_UNK func_02041ed4();                            /* extern */
s32 func_020565f4();                       /* extern */
M2C_UNK func_02067bf0();                    /* extern */
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c1518;

void func_02041fc0(void *arg0, s32 arg1) {
    func_02041ed4();
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) M2C_FIELD(arg0, s32 *, 0xC8);
    do {

    } while (func_0201524c(arg0 + 0x1F4, arg0 + 0x204) != 0);
    func_0200f468(arg0 + 0x1F0, arg1 + 8, 0x29C);
    func_02035f70(&data_021ba59c, arg1 + 0x2A4);
    func_02067bf0(func_020565f4(&data_021c1518), arg1 + 0x2C);
    func_02030a54(arg1 + 0x2A0);
}
