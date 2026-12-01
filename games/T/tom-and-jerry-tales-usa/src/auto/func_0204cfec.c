#include "m2c.h"

M2C_UNK func_0204cec0(M2C_UNK *);
extern M2C_UNK data_021b0394;

void func_0204cfec(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0204cec0(&data_021b0394);
}
