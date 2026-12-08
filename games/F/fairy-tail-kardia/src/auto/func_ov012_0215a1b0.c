/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov012_0215a184();                            /* extern */
extern M2C_UNK data_ov012_0215cd00;

void func_ov012_0215a1b0(s32 arg0) {
    if (M2C_FIELD(&data_ov012_0215cd00, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_ov012_0215cd00, s32 *, 0x10) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov012_0215a184();
}
