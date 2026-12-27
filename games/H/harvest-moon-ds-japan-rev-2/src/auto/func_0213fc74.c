/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213fd0c();                   /* extern */
extern M2C_UNK data_022c04b0;

void func_0213fc74(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0213fd0c(&data_022c04b0);
}
