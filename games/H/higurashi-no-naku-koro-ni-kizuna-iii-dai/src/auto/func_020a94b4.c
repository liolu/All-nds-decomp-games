#include "m2c.h"

M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();       /* extern */
s32 func_0209b110();                                /* extern */
extern void *data_022bd3f0;

void func_020a94b4(s8 arg0, s8 arg1, s8 arg2) {
    if (data_022bd3f0 == NULL) {
        func_0207e410();
        func_0207e440(5, 1, func_0209b110());
        return;
    }
    func_0207e410();
    func_0207e440(5, 2, 1);
    M2C_FIELD(data_022bd3f0, s8 *, 0x1D4) = arg0;
    M2C_FIELD(data_022bd3f0, s8 *, 0x1D5) = arg1;
    M2C_FIELD(data_022bd3f0, s8 *, 0x1D6) = arg2;
}
