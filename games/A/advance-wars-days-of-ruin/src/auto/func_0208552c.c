#include "m2c.h"

void *func_01ffa770();                     /* extern */
M2C_UNK func_02008048();            /* extern */
extern M2C_UNK data_021020f4;

s32 func_0208552c(M2C_UNK arg0, void *arg1) {
    s32 (*temp_r2)(M2C_UNK, void *);
    s32 var_r5;
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_021020f4);
    var_r5  = 1;
    if (temp_r0 != NULL) {
        if (M2C_FIELD(arg1, u8 *, 4) == 0x85) {
            func_02008048(arg1 + 0xC, M2C_FIELD(temp_r0, s32 *, 0x3C), M2C_FIELD(temp_r0, s32 *, 0x40));
            M2C_FIELD(temp_r0, s8 *, 0x38) = 1;
        } else {
            temp_r2 = M2C_FIELD(temp_r0, s32(**)(M2C_UNK, void *), 0x34);
            if (temp_r2 != NULL) {
                var_r5 = temp_r2(arg0, arg1);
            }
        }
    }
    return var_r5;
}
