/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_0216e5c8();                            /* extern */
extern M2C_UNK data_ov038_021ae7ac;

void func_ov038_0216e5f4(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021ae7ac, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov038_021ae7ac, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_0216e5c8();
}
