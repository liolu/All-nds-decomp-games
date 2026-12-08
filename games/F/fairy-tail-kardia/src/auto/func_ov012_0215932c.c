/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov012_021592bc();                            /* extern */
extern M2C_UNK data_ov012_0215cd00;

void func_ov012_0215932c(s32 arg0) {
    if (M2C_FIELD(&data_ov012_0215cd00, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov012_0215cd00, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov012_021592bc();
}
