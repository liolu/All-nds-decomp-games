#include "m2c.h"

M2C_UNK func_02004188();                   /* extern */
extern M2C_UNK data_021018b4;

void func_020042b4(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02004188(&data_021018b4);
}
