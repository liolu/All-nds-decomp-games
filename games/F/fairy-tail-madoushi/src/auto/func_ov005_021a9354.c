/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021a92e4();                            /* extern */
extern M2C_UNK data_ov005_021df98c;

void func_ov005_021a9354(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021df98c, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021df98c, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021a92e4();
}
