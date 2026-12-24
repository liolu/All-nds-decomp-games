#include "m2c.h"

M2C_UNK func_02016c84(M2C_UNK);                     /* extern */
s32 func_02039838(s32);                             /* extern */
M2C_UNK func_0203988c();                            /* extern */
s32 func_02059d9c();                                /* extern */
void *func_0205ac00();                              /* extern */
M2C_UNK func_02089f5c(void *, M2C_UNK *, s32, M2C_UNK); /* extern */
s32 func_0208a50c(M2C_UNK);                         /* extern */
M2C_UNK func_020b3d24(s32);                         /* extern */
extern M2C_UNK data_020db034;

void func_0208a7a0(s32 arg0, s32 arg1) {
    s32 var_r4;
    void *temp_r4;
    void *temp_r5;

    var_r4 = 1;
    if (arg1 == 1) {
        temp_r5 = func_0205ac00();
        var_r4  = func_02039838(arg0);
        if ((var_r4 == 1) && (func_02059d9c() == 0xC)) {
            func_020b3d24(arg0);
        }
        M2C_FIELD(temp_r5, s32 *, 0x154) = arg0;
    } else {
        func_0203988c();
    }
    if (var_r4 == 0) {
        func_02016c84(0);
        return;
    }
    temp_r4 = func_0205ac00();
    func_02089f5c(temp_r4, &data_020db034, func_0208a50c(2), 0);
}
