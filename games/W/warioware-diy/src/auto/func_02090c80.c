#include "m2c.h"

M2C_UNK func_02090bf0();                   /* extern */
extern M2C_UNK data_021d45b6;

void func_02090c80(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02090bf0(&data_021d45b6);
}
