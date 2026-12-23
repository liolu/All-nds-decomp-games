/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02026004();       /* extern */
s32 func_020267f8();                                /* extern */
M2C_UNK func_020270e0();            /* extern */
extern M2C_UNK data_02076eac;
extern M2C_UNK func_02027134;

s32 func_02026fa8(void *arg0, s32 arg1) {
    func_020270e0(arg0, 1, 1);
    if (func_020267f8() != 1) {
        return 2;
    }
    if (func_02026004(&func_02027134, &data_02076eac, 0) == 0) {
        return 2;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    func_020270e0(arg0, 2, 1);
    if (func_020267f8() != 2) {
        return 2;
    }
    return 0;
}
