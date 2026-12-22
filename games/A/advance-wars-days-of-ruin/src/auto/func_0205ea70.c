#include "m2c.h"

s32 func_02049208();                                /* extern */
M2C_UNK func_0205fbb0();             /* extern */
extern void *data_020ff8d4;

void func_0205ea70(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_020ff8d4;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) == 0) {
        return;
    }
    if ((u32) (func_02049208() - M2C_FIELD(var_r4, s32 *, 0xAC)) < 0x2710U) {
        M2C_FIELD(var_r4, s32 *, 0xB4) = 1;
        return;
    }
    func_0205fbb0(var_r4, 1);
    M2C_FIELD(var_r4, s32 *, 0xB4) = 0;
}
