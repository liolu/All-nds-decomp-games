/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov026_0215baf4();                            /* extern */
extern M2C_UNK data_ov026_0215f0e0;

void func_ov026_0215bbbc(s32 arg0) {
    if (M2C_FIELD(&data_ov026_0215f0e0, s32 *, 0x30) != 0) {
        return;
    }
    M2C_FIELD(&data_ov026_0215f0e0, s32 *, 0x30) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov026_0215baf4();
}
