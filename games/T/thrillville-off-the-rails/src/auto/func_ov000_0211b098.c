/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov000_02130e7c;
extern M2C_UNK data_ov000_02130ef8;

void func_ov000_0211b098(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov000_02130e7c, u32 *, 0x94)) {
        return;
    }
    func_0209d128(&data_ov000_02130ef8, arg0 - M2C_FIELD(&data_ov000_02130e7c, u32 *, 0x94));
}
