#include "m2c.h"

s32 func_0205bb54();
void func_02011df4();
void func_020823ec();
extern M2C_UNK data_0210f1ac;

void func_0205cca8(s32 arg0) {
    s32 sp0[256];

    if (M2C_FIELD(&data_0210f1ac, s32 *, 8) == 0) {
        return;
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1D00;
    func_02011df4(sp0, func_0205bb54(arg0));
    func_020823ec(0xBC, 0xC, 0xF, sp0);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1F00);
}
