#include "m2c.h"

M2C_UNK func_02003458();                   /* extern */
extern M2C_UNK data_0212dbd2;

void func_02003560(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02003458(&data_0212dbd2);
}
