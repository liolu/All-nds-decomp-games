#include "m2c.h"

M2C_UNK func_020025e0();
M2C_UNK func_02003f70();
M2C_UNK func_0203513c();
M2C_UNK func_0203ac54();
M2C_UNK func_0204d738();

void func_0200c2fc(void) {
    func_0204d738();
    func_020025e0();
    *(s32 *) 0x04000444 = 0;
    func_0203ac54();
    func_02003f70();
    func_0203513c();
    M2C_FIELD((void *) 0x04000448, s32 *, 0)    = 1;
    M2C_FIELD((void *) 0x04000448, s32 *, 0xF8) = 1;
}
