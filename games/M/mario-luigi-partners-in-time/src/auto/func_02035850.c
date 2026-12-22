/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02035874();                   /* extern */
extern M2C_UNK data_02062c5e;

void func_02035850(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02035874(&data_02062c5e);
}
