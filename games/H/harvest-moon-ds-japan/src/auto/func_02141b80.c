/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02141bf0();                   /* extern */
extern M2C_UNK data_022c1fea;

void func_02141b80(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02141bf0(&data_022c1fea);
}
