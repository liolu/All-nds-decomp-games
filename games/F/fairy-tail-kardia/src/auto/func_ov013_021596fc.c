/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov013_0215968c();                            /* extern */
extern M2C_UNK data_ov013_0215b3e0;

void func_ov013_021596fc(s32 arg0) {
    if (M2C_FIELD(&data_ov013_0215b3e0, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(&data_ov013_0215b3e0, s32 *, 0x14) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov013_0215968c();
}
