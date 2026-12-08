/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov021_02159eec();                            /* extern */
extern M2C_UNK data_ov021_0215c2e0;

void func_ov021_02159f5c(s32 arg0) {
    if (M2C_FIELD(&data_ov021_0215c2e0, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov021_0215c2e0, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov021_02159eec();
}
