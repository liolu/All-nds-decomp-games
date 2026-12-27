#include "engine.h"
#include "m2c.h"

void func_02134a20(M2C_UNK);
void func_02137168(M2C_UNK);

extern M2C_UNK data_022d37c8;

void func_021349fc(void) {
    func_02137168(1);
    M2C_FIELD(&data_022d37c8, s32 *, 0xC) = 1;
    func_02134a20(1);
}
