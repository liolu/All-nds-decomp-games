/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov012_02158cd4();                            /* extern */
extern M2C_UNK data_ov012_0215cd00;

void func_ov012_02158d28(s32 arg0) {
    if (M2C_FIELD(&data_ov012_0215cd00, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_ov012_0215cd00, s32 *, 0x20) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov012_02158cd4();
}
