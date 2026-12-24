#include "m2c.h"

M2C_UNK func_0208f404(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0208f58c(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02096714(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_0209678c(M2C_UNK *);                       /* extern */
s32 func_020967dc(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_02096920(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020bd124;
extern M2C_UNK data_020bd130;

void func_0208f344(M2C_UNK arg0, M2C_UNK arg1) {
    u8 spC[12];
    u8 sp0[12];
    s32 var_r8;

    func_02096920(spC);
    var_r8 = 0;
    if (func_0209678c(spC) <= 0) {
        return;
    }
    do {
        func_02096714(sp0, spC, var_r8);
        if (func_020967dc(sp0, &data_020bd124) != 0) {
            func_0208f404(arg0, arg1, sp0);
        } else if (func_020967dc(sp0, &data_020bd130) != 0) {
            func_0208f58c(arg0, arg1, sp0);
        }
        var_r8 += 1;
    } while (var_r8 < func_0209678c(spC));
}
