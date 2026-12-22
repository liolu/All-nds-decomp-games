/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8();                   /* extern */
M2C_UNK func_020ad544();                         /* extern */
M2C_UNK func_020ada80();                     /* extern */
M2C_UNK func_020aed44();                            /* extern */
s32 func_020d73d0();                       /* extern */
extern M2C_UNK data_021005bc;
extern M2C_UNK data_021005d8;
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020add24;

s32 func_020adca0(void) {
    s32 temp_r0;

    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x1C;
    M2C_FIELD(&data_0210b860, s32 *, 0x30) = 0;
    temp_r0                                = func_020d73d0(&func_020add24);
    if (temp_r0 != 2) {
        func_020aed44();
        func_020ad1b8(&data_021005bc);
        func_020ad544(temp_r0);
        return 0;
    }
    func_020ada80(0x1D);
    if (M2C_FIELD(&data_0210b860, s32 *, 0x30) == 0) {
        return 1;
    }
    func_020ad1b8(&data_021005d8);
    return 0;
}
