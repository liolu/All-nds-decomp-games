#include "m2c.h"

void func_02085c48();
extern M2C_UNK data_02108c50;

void func_02085ca8(void) {
    goto check;
loop:
    func_02085c48();
check:
    if (M2C_FIELD(&data_02108c50, s32 *, 0x28) != 0) {
        goto loop;
    }
}
