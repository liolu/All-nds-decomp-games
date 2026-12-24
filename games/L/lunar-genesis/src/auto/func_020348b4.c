/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0205e108(M2C_UNK *, u16);                  /* extern */
extern M2C_UNK data_02137e38;

void func_020348b4(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    if (func_0205e108(&data_02137e38, M2C_FIELD(temp_r4, u16 *, 2)) >= (s32) M2C_FIELD(temp_r4, u16 *, 4)) {
        M2C_FIELD(arg0, void **, 0xE0) = (void *) (M2C_FIELD(arg0, s32 *, 0xDC) + M2C_FIELD(temp_r4, s32 *, 8));
        return;
    }
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 0xC);
}
