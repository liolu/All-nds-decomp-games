#include "m2c.h"

M2C_UNK func_ov000_0218a1e8();                   /* extern */
M2C_UNK func_ov000_021d6d7c();                   /* extern */
extern s32 data_ov000_021ee1f4;
extern s32 data_ov000_021f6240;

void func_020ce3a8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) != 0) {
        func_ov000_0218a1e8(data_ov000_021ee1f4);
        return;
    }
    func_ov000_021d6d7c(data_ov000_021f6240);
}
