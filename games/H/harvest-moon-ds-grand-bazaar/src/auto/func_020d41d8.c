#include "m2c.h"

M2C_UNK func_020d475c();                 /* extern */
extern void *data_0227e23c;

void func_020d41d8(s8 arg0) {
    if (arg0 == M2C_FIELD(data_0227e23c, s8 *, 0x11F)) {
        return;
    }
    func_020d475c(arg0, 1);
    func_020d475c(M2C_FIELD(data_0227e23c, s8 *, 0x11F), 0);
    M2C_FIELD(data_0227e23c, s8 *, 0x11F) = arg0;
}
