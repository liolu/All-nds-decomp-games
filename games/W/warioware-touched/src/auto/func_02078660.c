/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02078770();                   /* extern */
extern M2C_UNK data_0226d72a;

void func_02078660(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02078770(&data_0226d72a);
}
