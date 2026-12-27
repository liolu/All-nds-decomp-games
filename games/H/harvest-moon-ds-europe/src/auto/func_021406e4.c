#include "engine.h"
#include "m2c.h"

void func_02140708(M2C_UNK);
void func_02142e10(M2C_UNK);

extern M2C_UNK data_022c1b20;

void func_021406e4(void) {
    func_02142e10(1);
    M2C_FIELD(&data_022c1b20, s32 *, 0xC) = 1;
    func_02140708(1);
}
