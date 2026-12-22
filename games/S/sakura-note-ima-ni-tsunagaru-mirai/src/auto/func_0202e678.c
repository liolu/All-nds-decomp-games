#include "m2c.h"

s32 func_01ffeb88();     /* extern */
M2C_UNK func_0200f3ac();       /* extern */
M2C_UNK func_0202d954();                            /* extern */
extern M2C_UNK data_02093908;
extern M2C_UNK data_020af458;

void *func_0202e678(void *arg0) {
    s32 temp_r0;

    func_0202d954();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093908;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    temp_r0                        = func_01ffeb88(&data_020af458, 0x60, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20)   = temp_r0;
    func_0200f3ac(temp_r0, 0, 0x60);
    return arg0;
}
