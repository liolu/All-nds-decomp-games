/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02035874();                   /* extern */
extern M2C_UNK data_02062c66;

void func_020357dc(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02035874(&data_02062c66);
}
