/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02141bf0();                   /* extern */
extern M2C_UNK data_022c1fe4;

void func_02141ba8(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02141bf0(&data_022c1fe4);
}
