/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c230();     /* extern */
M2C_UNK func_02062488();                            /* extern */
s32 func_0206260c();                                /* extern */
extern M2C_UNK data_020c4318;

void func_020624f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02062488();
    if (M2C_FIELD(&data_020c4318, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), s8 *, 0xC) = 1;
    }
    if (func_0206260c() == 2) {
        func_0205c230(arg0, arg1, arg2, arg3, arg4);
    }
}
