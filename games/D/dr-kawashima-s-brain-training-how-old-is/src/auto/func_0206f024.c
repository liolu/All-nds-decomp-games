/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0206f024(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3                       = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    do {
        ((struct {
            u8 p[0xE8];
            s32 e[1];
        } *) (arg0))
            ->e[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 4);
}
