/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov019_02159b2c();                            /* extern */
extern M2C_UNK data_ov019_0215b720;

void func_ov019_02159b7c(s32 arg0) {
    if (M2C_FIELD(&data_ov019_0215b720, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov019_0215b720, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov019_02159b2c();
}
