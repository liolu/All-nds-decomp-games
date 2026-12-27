#include "m2c.h"

M2C_UNK func_02045814();                            /* extern */
M2C_UNK func_0209f9a4();                      /* extern */
M2C_UNK func_020ab124();                         /* extern */
s32 func_020bac94();                                /* extern */
extern M2C_UNK data_02107b24;

void func_0206d6e4(void *arg0) {
    func_020ab124(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    func_0209f9a4(arg0 + 4);
    if (M2C_FIELD(&data_02107b24, s32 *, 0xA0) != 0) {
        func_02045814();
    }
    if (func_020bac94() == 0) {
        return;
    }
    func_020bac94();
    func_02045814();
}
