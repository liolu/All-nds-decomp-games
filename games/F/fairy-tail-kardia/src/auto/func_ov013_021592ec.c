/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov013_0215927c();                            /* extern */
extern M2C_UNK data_ov013_0215b3e0;

void func_ov013_021592ec(s32 arg0) {
    if (M2C_FIELD(&data_ov013_0215b3e0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_ov013_0215b3e0, s32 *, 8) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov013_0215927c();
}
