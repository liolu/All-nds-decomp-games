/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020356d0();                   /* extern */
extern M2C_UNK data_02062c68;

void func_02035598(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020356d0(&data_02062c68);
}
