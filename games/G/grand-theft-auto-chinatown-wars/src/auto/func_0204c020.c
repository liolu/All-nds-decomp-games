/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e0728;

void func_0204c020(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) ((0xFFFFFE07 & M2C_FIELD(arg0, s32 *, 0x1C4)) | ((u32) (arg1 << 0x1A) >> 0x17));
    M2C_FIELD(arg0, s8 *, 0x1CE) =
        (s8) M2C_FIELD((data_027e0728 + (((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0x17) >> 0x1A) * 0x10)), s8 *, 2);
    if ((M2C_FIELD(arg0, s8 *, 0x1CE) == 0) && (M2C_FIELD(arg0, u16 *, 0x1C8) == 0xFFFE)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0xF8)(arg0);
    }
}
