#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_0208e1c0();            /* extern */
extern void *data_0227262c;

void func_020ab788(void) {
    func_0208e1c0(3, 0);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x3B);
    M2C_FIELD(data_0227262c, s32 *, 8) = 1;
}
