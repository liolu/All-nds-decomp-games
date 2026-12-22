/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02078770();                   /* extern */
extern M2C_UNK data_0226d72c;

void func_02078638(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02078770(&data_0226d72c);
}
