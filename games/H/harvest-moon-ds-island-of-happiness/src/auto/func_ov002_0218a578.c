#include "m2c.h"

M2C_UNK func_ov002_02189db8();              /* extern */

void func_ov002_0218a578(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    func_ov002_02189db8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x86) = (s16) M2C_FIELD(arg0, u8 *, 0x11);
}
