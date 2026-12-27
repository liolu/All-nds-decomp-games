#include "m2c.h"

M2C_UNK func_0203f948();                   /* extern */
extern M2C_UNK data_020768d0;

void func_0203f9c8(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0203f948(&data_020768d0);
}
