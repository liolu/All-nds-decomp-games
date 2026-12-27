/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213fd0c();                   /* extern */
extern M2C_UNK data_022c04a8;

void func_0213fcc4(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0213fd0c(&data_022c04a8);
}
