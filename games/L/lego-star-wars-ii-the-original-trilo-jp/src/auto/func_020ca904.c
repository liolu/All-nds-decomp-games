/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ca8ac();                   /* extern */
extern M2C_UNK data_021158b8;

void func_020ca904(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020ca8ac(&data_021158b8);
}
