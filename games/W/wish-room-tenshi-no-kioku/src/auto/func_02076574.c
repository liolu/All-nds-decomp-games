#include "m2c.h"

M2C_UNK func_0206def8();    /* extern */
M2C_UNK func_02082ba8(); /* extern */
extern M2C_UNK data_0210bc88;

void func_02076574(void *arg0) {
    func_02082ba8(&data_0210bc88, 1, 2);
    M2C_FIELD(arg0, s8 *, 0x30E) = 0;
    func_0206def8(arg0, 1);
    func_0206def8(arg0, 0, 0);
}
