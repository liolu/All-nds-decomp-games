#include "m2c.h"

M2C_UNK func_02014788(M2C_UNK *);
M2C_UNK func_020143f0(M2C_UNK *);
M2C_UNK FS_WaitAsync(M2C_UNK *);
s32 func_02014ed4(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_02014e3c(M2C_UNK *, M2C_UNK *);
M2C_UNK FS_StartOverlay(M2C_UNK *);

s32 func_02000ee0(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp2C[72];
    u8 sp0[44];

    if (func_02014ed4(sp0, arg0, arg1) == 0) {
        return 0;
    }
    func_02014788(sp2C);
    func_02014e3c(sp0, sp2C);
    FS_WaitAsync(sp2C);
    func_020143f0(sp2C);
    FS_StartOverlay(sp0);
    return 1;
}
