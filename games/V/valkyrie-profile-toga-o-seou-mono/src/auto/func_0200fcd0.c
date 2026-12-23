#include "engine.h"
#include "m2c.h"

void func_0200fcf4(M2C_UNK);
void func_02013780(M2C_UNK);

extern M2C_UNK data_020acd70;

void func_0200fcd0(void) {
    func_02013780(1);
    M2C_FIELD(&data_020acd70, s32 *, 0xC) = 1;
    func_0200fcf4(1);
}
