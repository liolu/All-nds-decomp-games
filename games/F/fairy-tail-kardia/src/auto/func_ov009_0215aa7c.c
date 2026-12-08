/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov009_0215aa28();                            /* extern */
extern M2C_UNK data_ov009_02160640;

void func_ov009_0215aa7c(s32 arg0) {
    if (M2C_FIELD(&data_ov009_02160640, s32 *, 0x30) != 0) {
        return;
    }
    M2C_FIELD(&data_ov009_02160640, s32 *, 0x30) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov009_0215aa28();
}
