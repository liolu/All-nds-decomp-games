/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
s32 func_01ffb0ec();                          /* extern */
M2C_UNK func_02024230();    /* extern */
M2C_UNK func_0202428c(); /* extern */
M2C_UNK func_0202a6a0();    /* extern */
extern M2C_UNK data_0207a9e4;

void func_0202564c(void *arg0) {
    func_0202428c(arg0, 1, 1, 0);
    func_02024230(arg0, 1, 0);
    func_0202a6a0(arg0, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x398) = func_01ffb0ec(arg0);
    M2C_FIELD(arg0, s32 *, 0x388) = 0;
    M2C_FIELD(arg0, s32 *, 0x28C) = 3;
    func_01ff93d4(arg0, &data_0207a9e4);
}
