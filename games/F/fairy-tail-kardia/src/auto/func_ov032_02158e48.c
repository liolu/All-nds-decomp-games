/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov032_02158dd8();                            /* extern */
extern M2C_UNK data_ov032_0215c4e0;

void func_ov032_02158e48(s32 arg0) {
    if (M2C_FIELD(&data_ov032_0215c4e0, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_ov032_0215c4e0, s32 *, 0x10) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov032_02158dd8();
}
