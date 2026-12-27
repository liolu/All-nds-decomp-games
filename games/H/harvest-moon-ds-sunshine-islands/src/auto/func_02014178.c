#include "m2c.h"

M2C_UNK func_02014144();                   /* extern */
extern M2C_UNK data_020cff72;

void func_02014178(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02014144(&data_020cff72);
}
