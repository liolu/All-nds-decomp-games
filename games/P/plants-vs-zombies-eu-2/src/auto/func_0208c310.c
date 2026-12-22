/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                                /* extern */
M2C_UNK func_0205108c(); /* extern */

void func_0208c310(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if ((u32) (M2C_FIELD(temp_r1, s32 *, 0x5AE4) - 4) > 1U) {
        return;
    }
    func_0205108c(0x535, 0x682, M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x194), s32 *, 8), 0xC8, 0x32, 2);
    M2C_FIELD(arg0, s32 *, 0x84) = func_01ff9220();
}
