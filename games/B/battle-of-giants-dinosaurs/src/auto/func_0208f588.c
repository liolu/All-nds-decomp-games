/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */
void *func_0209e504();                      /* extern */

void func_0208f588(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0209e504(func_0205a024() + 0x118, M2C_FIELD(arg0, u16 *, 0x28) + 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    }
}
