#include "m2c.h"

M2C_UNK func_02090bf0();                   /* extern */
extern M2C_UNK data_021d45b0;

void func_02090c48(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02090bf0(&data_021d45b0);
}
