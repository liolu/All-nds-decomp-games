/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov012_0215a0e4();                            /* extern */
extern M2C_UNK data_ov012_0215cd00;

void func_ov012_0215a154(s32 arg0) {
    if (M2C_FIELD(&data_ov012_0215cd00, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_ov012_0215cd00, s32 *, 8) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov012_0215a0e4();
}
