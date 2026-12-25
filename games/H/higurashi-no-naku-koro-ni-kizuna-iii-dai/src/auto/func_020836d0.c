#include "m2c.h"

void func_02083670();
extern M2C_UNK data_02108c50;

void func_020836d0(void) {
    goto check;
loop:
    func_02083670();
check:
    if (M2C_FIELD(&data_02108c50, s32 *, 4) != 0) {
        goto loop;
    }
}
