/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov033_02158980();                            /* extern */
extern M2C_UNK data_ov033_0215d5c0;

void func_ov033_021589e4(s32 arg0) {
    if (M2C_FIELD(&data_ov033_0215d5c0, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_ov033_0215d5c0, s32 *, 0x20) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov033_02158980();
}
