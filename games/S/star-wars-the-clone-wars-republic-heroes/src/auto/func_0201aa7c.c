/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_0208bcf8;

s32 func_0201aa7c(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(
        M2C_FIELD(M2C_FIELD((data_0208bcf8 + (M2C_FIELD(data_0208bcf8, s32 *, 4) * 4)), void **, 0x10), void **, 0xCC),
        void **, 0xB4);
    if (M2C_FIELD(temp_r0, s32 *, 0x48) == M2C_FIELD(temp_r0, s32 *, 0x4C)) {
        return 1;
    }
    return 0;
}
