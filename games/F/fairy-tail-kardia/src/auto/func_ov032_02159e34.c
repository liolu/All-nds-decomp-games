/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov032_02159e08();                            /* extern */
extern M2C_UNK data_ov032_0215c4e0;

void func_ov032_02159e34(s32 arg0) {
    if (M2C_FIELD(&data_ov032_0215c4e0, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov032_0215c4e0, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov032_02159e08();
}
