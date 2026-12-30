#include "m2c.h"

M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK func_0204bb60;
extern M2C_UNK func_0204bb6c;

void *func_0204bb70(void *arg0) {
    func_020dbcac(arg0, 0x10, 0x4A, &func_0204bb60, &func_0204bb6c);
    M2C_FIELD(arg0, s16 *, 0x4A0) = 0;
    return arg0;
}
