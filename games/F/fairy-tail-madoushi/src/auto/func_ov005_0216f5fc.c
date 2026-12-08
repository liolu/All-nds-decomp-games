/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_0216f5a8();                            /* extern */
extern M2C_UNK data_ov005_021defb0;

void func_ov005_0216f5fc(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021defb0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021defb0, s32 *, 8) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_0216f5a8();
}
