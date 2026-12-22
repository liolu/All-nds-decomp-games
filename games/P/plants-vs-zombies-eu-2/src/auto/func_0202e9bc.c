/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005440();                    /* extern */
extern M2C_UNK data_020d55fc;

void func_0202e9bc(void *arg0) {
    M2C_UNK (*temp_r4)(s32, s32, s32);

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020d55fc + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_02005440(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
