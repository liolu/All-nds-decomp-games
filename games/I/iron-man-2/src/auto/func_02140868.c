/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209c6ac();                  /* extern */
extern s32 data_021b37f4;

s32 func_02140868(void *arg0) {
    s32 sp0;
    void *temp_r1;

    func_0209c6ac(&sp0, data_021b37f4);
    if ((sp0 == 0) || (temp_r1 = M2C_FIELD(arg0, void **, 4), (M2C_FIELD(temp_r1, s32 *, 0x18) != 0)) ||
        (M2C_FIELD(temp_r1, u8 *, 0x55) != 0)) {
        return 1;
    }
    return 0;
}
