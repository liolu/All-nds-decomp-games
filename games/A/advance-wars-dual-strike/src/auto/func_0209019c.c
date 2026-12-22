/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0209019c(void) {
    s32 var_r2;
    void *var_r1;

    var_r2 = 0;
    var_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x6088);
    do {
        M2C_FIELD(var_r1, s8 *, 3) = 0;
        M2C_FIELD(var_r1, s8 *, 4) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r1, s8 *, 5) = 0;
        var_r1 += 6;
    } while (var_r2 < 0x5C);
}
