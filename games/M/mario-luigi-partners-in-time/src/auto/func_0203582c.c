/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02035874();                   /* extern */
extern M2C_UNK data_02062c60;

void func_0203582c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02035874(&data_02062c60);
}
