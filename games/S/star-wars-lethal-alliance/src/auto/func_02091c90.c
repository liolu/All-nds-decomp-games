#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_020943f4();                         /* extern */
extern M2C_UNK data_020ec648;

void func_02091c90(void *arg0) {
    u32 temp_r4;

    temp_r4 = (u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1F) >> 0x1F;
    if ((temp_r4 != 0) && (temp_r4 != 1)) {
        func_0207ab28();
    }
    func_020943f4(*((M2C_UNK *) ((s8 *) &data_020ec648 + (temp_r4 * 4))));
}
