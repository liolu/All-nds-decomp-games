#include "m2c.h"

s32 func_0200b1ac();                          /* extern */
M2C_UNK func_0209a58c();                   /* extern */
s32 func_020cf030();                                /* extern */
M2C_UNK func_020cf060();                            /* extern */
extern M2C_UNK data_02113694;

void func_0200aff0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x12) = arg1;
    if (!(arg1 & 0xFF) && (func_020cf030() != 0) && (func_0200b1ac(arg0) != 0)) {
        func_020cf060();
    }
    func_0209a58c(&data_02113694);
}
