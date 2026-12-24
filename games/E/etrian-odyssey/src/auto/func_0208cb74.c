#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0208cb74(void *arg0) {
    s32 var_r1;
    void *var_r2;

    func_02007688(arg0, 0, 0x600);
    var_r1 = 0;
    var_r2 = arg0;
    do {
        M2C_FIELD(var_r2, s32 *, 0) = 0;
        var_r1 += 1;
        M2C_FIELD(var_r2, s8 *, 0x14) = 0;
        var_r2 += 0x18;
    } while (var_r1 < 0x40);
    M2C_FIELD(arg0, s32 *, 0x600) = 0;
    M2C_FIELD(arg0, s32 *, 0x604) = 0;
    M2C_FIELD(arg0, s32 *, 0x608) = 0;
}
