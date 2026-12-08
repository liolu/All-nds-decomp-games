/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_0219feec();                            /* extern */
extern M2C_UNK data_ov005_021df910;

void func_ov005_0219ff50(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021df910, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021df910, s32 *, 0x20) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_0219feec();
}
