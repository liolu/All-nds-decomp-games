/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200188c(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40);
    temp_r1                   = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) | 0x40);
    }
}
