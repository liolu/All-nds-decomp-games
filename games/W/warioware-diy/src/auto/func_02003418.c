/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02003314();                                /* extern */
s32 func_02003378();                         /* extern */
extern M2C_UNK data_020c94a8;

s32 func_02003418(M2C_UNK arg0) {
    if (func_02003314() == 0) {
        func_02003314();
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x8E;
        return 0;
    }
    if (func_02003378(arg0) != 0) {
        return 1;
    }
    func_02003314();
    M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x83;
    return 0;
}
