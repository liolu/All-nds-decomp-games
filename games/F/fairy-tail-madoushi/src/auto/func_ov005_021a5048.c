/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021a4ff4();                            /* extern */
extern M2C_UNK data_ov005_021df95c;

void func_ov005_021a5048(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021df95c, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021df95c, s32 *, 8) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021a4ff4();
}
