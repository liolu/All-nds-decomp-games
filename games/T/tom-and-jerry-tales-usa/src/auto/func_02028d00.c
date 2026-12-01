#include "m2c.h"

M2C_UNK func_020025e0();
M2C_UNK func_0203513c();
M2C_UNK func_0203ac54();
M2C_UNK G3X_Reset();
M2C_UNK G3X_ClearFifo();

void func_02028d00(void) {
    G3X_ClearFifo();
    G3X_Reset();
    func_020025e0();
    *(s32 *) 0x04000444 = 0;
    func_0203ac54();
    func_0203513c();
    M2C_FIELD((void *) 0x04000448, s32 *, 0)    = 1;
    M2C_FIELD((void *) 0x04000448, s32 *, 0xF8) = 1;
}
