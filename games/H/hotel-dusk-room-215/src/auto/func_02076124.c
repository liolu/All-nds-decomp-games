#include "m2c.h"

M2C_UNK func_0206da7c();    /* extern */
M2C_UNK func_02082758(); /* extern */
extern M2C_UNK data_0210bc08;

void func_02076124(void *arg0) {
    func_02082758(&data_0210bc08, 1, 2);
    M2C_FIELD(arg0, s8 *, 0x30E) = 0;
    func_0206da7c(arg0, 1);
    func_0206da7c(arg0, 0, 0);
}
