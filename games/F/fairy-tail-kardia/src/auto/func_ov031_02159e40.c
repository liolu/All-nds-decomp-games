/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov031_02159ddc();                            /* extern */
extern M2C_UNK data_ov031_02161440;

void func_ov031_02159e40(s32 arg0) {
    if (M2C_FIELD(&data_ov031_02161440, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov031_02161440, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov031_02159ddc();
}
