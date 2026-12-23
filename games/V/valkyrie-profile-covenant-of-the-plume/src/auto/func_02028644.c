/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02028540(void *);                      /* extern */
void *func_020285c4(M2C_UNK *);                     /* extern */
s32 func_020285e4(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020af2b4;

void func_02028644(void) {
    void *var_r5;

    var_r5 = func_020285c4(&data_020af2b4);
    if (func_020285e4(&data_020af2b4) == 0) {
        return;
    }
    do {
        func_02028540(var_r5);
        M2C_FIELD(&data_020af2b4, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_020af2b4, s32 *, 0x10) - M2C_FIELD(var_r5, s32 *, 0xC));
        var_r5 = func_020285c4(&data_020af2b4);
    } while (func_020285e4(&data_020af2b4) != 0);
}
