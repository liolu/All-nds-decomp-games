/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020100a8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s32 data_020e3974;
extern M2C_UNK func_020880dc;

s32 func_02087b68(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020100a8(&func_020880dc, 0, arg0, arg1, 0xFFFF, 4, 2) != 2) {
        data_020e3974 = 1;
        return 0;
    }
    return 1;
}
