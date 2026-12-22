#include "m2c.h"

M2C_UNK func_020682a0();                   /* extern */
extern M2C_UNK data_022b82b0;

void func_02068258(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020682a0(&data_022b82b0);
}
