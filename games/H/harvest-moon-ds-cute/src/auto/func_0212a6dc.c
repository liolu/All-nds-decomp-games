#include "m2c.h"

M2C_UNK func_0212a684(M2C_UNK *);                   /* extern */
extern M2C_UNK data_022d0794;

void func_0212a6dc(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0212a684(&data_022d0794);
}
