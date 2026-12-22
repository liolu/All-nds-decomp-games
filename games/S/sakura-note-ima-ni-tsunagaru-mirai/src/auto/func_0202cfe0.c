#include "m2c.h"

s32 func_01ffeb88();         /* extern */
M2C_UNK func_0200dc28();                   /* extern */
s32 func_02012b58();                        /* extern */
s32 func_0202d3b0();            /* extern */
M2C_UNK func_0202d3f4(); /* extern */
extern M2C_UNK data_0209381c;
extern M2C_UNK data_020af458;
extern M2C_UNK data_020af4c0;
extern M2C_UNK data_020af4d0;
extern M2C_UNK data_020af4e8;

void func_0202cfe0(void) {
    s32 temp_r4;

    func_0200dc28(&data_020af4d0);
    temp_r4 = func_02012b58(0, 0);
    func_02012b58(func_01ffeb88(&data_020af458, func_02012b58(0, 0), 4), temp_r4);
    if (func_0202d3b0(&data_020af4e8, &data_0209381c) == 0) {
        return;
    }
    func_0202d3f4(&data_020af4e8, &data_020af4c0, 0x10);
}
