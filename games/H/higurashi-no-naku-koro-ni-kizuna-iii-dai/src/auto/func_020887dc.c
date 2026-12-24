#include "m2c.h"

s32 func_02087f08();
void func_02088320();
void func_020887dc(void) {
    s32 var_r4;
    void *var_r5;

    var_r4 = func_02087f08();
    if (var_r4 == 0) {
        return;
    }
    do {
        var_r5 = M2C_FIELD(var_r4, void **, 8);
        if ((((u32) (M2C_FIELD(var_r4, u8 *, 0x28) << 0x1E) >> 0x1F) == 0) && (var_r5 != 0)) {
            do {
                func_02088320(var_r5 + 8);
                var_r5 = M2C_FIELD(var_r5, void **, 4);
            } while (var_r5 != 0);
        }
        var_r4 = M2C_FIELD(var_r4, s32 *, 4);
    } while (var_r4 != 0);
}
