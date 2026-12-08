/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov025_021482e8;
extern M2C_UNK data_ov025_02148334;

void func_ov025_02147660(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov025_021482e8, u32 *, 0x64)) {
        return;
    }
    func_0209d128(&data_ov025_02148334, arg0 - M2C_FIELD(&data_ov025_021482e8, u32 *, 0x64));
}
