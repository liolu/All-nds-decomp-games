#include "m2c.h"

s32 func_020227d0();                                /* extern */
M2C_UNK func_02022ebc();                         /* extern */
extern M2C_UNK data_020eb54c;

s32 func_020232cc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020227d0() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020eb54c, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_020eb54c, s32 *, 0x24) = arg2;
    M2C_FIELD(&data_020eb54c, s32 *, 0x28) = arg0;
    func_02022ebc(0x03006700);
    return 0;
}
