/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_0208bd08;

void func_0201adc4(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(
        M2C_FIELD(M2C_FIELD((data_0208bd08 + (M2C_FIELD(data_0208bd08, s32 *, 4) * 4)), void **, 0x10), void **, 0xCC),
        void **, 0xB4);
    if (M2C_FIELD(temp_r1, s32 *, 0x48) != M2C_FIELD(temp_r1, s32 *, 0x4C)) {
        M2C_FIELD(arg0, s8 *, 4) = 0;
    }
}
