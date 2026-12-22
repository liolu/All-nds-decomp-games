/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
s32 func_020ae2cc();                                /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020ad934;

s32 func_020ad7ec(s32 arg0, void *arg1, s16 arg2) {
    func_020ad434(2);
    M2C_FIELD(&data_0210b860, M2C_UNK **, 0x34) = &func_020ad934;
    M2C_FIELD(&data_0210b860, s16 *, 6)         = arg2;
    M2C_FIELD(&data_0210b860, s16 *, 0x64)      = 0;
    M2C_FIELD(&data_0210b860, s16 *, 4)         = 0;
    M2C_FIELD(&data_0210b860, u16 *, 0x6C)      = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_0210b860, u16 *, 0x6A)      = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_0210b860, u16 *, 0x68)      = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_020ae2cc() != 0) {
        return 1;
    }
    func_020ad434(9);
    return 0;
}
