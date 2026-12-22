#include "m2c.h"

M2C_UNK func_020682a0();                   /* extern */
extern M2C_UNK data_022b82b6;

void func_02068208(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020682a0(&data_022b82b6);
}
