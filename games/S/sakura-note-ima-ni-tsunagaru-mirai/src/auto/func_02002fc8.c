#include "m2c.h"

void func_02005b6c();
void func_02002fec();
extern M2C_UNK data_020a58c0;

void func_02002fc8(void) {
    func_02005b6c(1);
    M2C_FIELD(&data_020a58c0, s32 *, 0xC) = 1;
    func_02002fec(1);
}
