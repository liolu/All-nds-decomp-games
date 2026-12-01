#include "m2c.h"

M2C_UNK func_020025e0();
M2C_UNK func_0203a724(s32);
M2C_UNK func_0204d738();
extern M2C_UNK data_02086d70;

void func_0200c768(void) {
    func_0204d738();
    func_020025e0();
    *(s32 *) 0x04000444 = 0;
    func_0203a724(M2C_FIELD(&data_02086d70, s32 *, 8));
    M2C_FIELD((void *) 0x04000448, s32 *, 0)    = 1;
    M2C_FIELD((void *) 0x04000448, s32 *, 0xF8) = 1;
}
