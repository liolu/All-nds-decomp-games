/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_02176ba0();                            /* extern */
extern M2C_UNK data_ov005_021defe4;

void func_ov005_02176bf4(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021defe4, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021defe4, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_02176ba0();
}
