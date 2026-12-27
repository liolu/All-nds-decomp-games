#include "m2c.h"

M2C_UNK func_0203f948();                   /* extern */
extern M2C_UNK data_020768d6;

void func_0203fa50(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_0203f948(&data_020768d6);
}
