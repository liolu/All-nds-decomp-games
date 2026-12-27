#include "m2c.h"

void *func_0200a7e4();                       /* extern */
M2C_UNK func_020987e8();                            /* extern */
extern void *data_022721bc;

void func_020987b8(void) {
    data_022721bc = func_0200a7e4(0x1D0);
    func_020987e8();
    M2C_FIELD(data_022721bc, s32 *, 0x1CC) = 0;
}
