#include "m2c.h"

M2C_UNK func_0202b1d0();                /* extern */
M2C_UNK func_0204b084();                /* extern */
s32 func_0204b094();                                /* extern */
s32 func_0204b5a8(); /* extern */
extern M2C_UNK data_020c37ec;
extern s32 data_02150aa8;

void *func_020755d8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c37ec;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s32 *, 8)      = func_0204b5a8(data_02150aa8, 0x27, 0, 0, 0, 2, 1, 0, 0, 0);
    func_0202b1d0(func_0204b094(), 1);
    func_0204b084(M2C_FIELD(arg0, s32 *, 8), 1);
    return arg0;
}
