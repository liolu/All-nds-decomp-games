#include "m2c.h"

M2C_UNK func_0203f948();                   /* extern */
extern M2C_UNK data_020768d8;

void func_0203fa78(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0203f948(&data_020768d8);
}
