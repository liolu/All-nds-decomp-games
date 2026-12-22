#include "m2c.h"

M2C_UNK func_02066138();                      /* extern */

void func_02065aac(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, u16 *, 2)     = (u16) ((M2C_FIELD(arg1, u16 *, 2) | 1) & ~2);
    M2C_FIELD(arg1, s32 *, 0x148) = (s32) (M2C_FIELD(arg1, s32 *, 0x148) | ((arg2 << 0x10) + 0x1FF));
    func_02066138(arg1 + 0x3C);
    if (M2C_FIELD(arg1, void **, 0x158) == arg0) {
        return;
    }
    M2C_FIELD(arg1, void **, 0x154) = (void *) M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(arg0, void **, 0xB8)  = arg1;
    M2C_FIELD(arg1, void **, 0x158) = arg0;
}
