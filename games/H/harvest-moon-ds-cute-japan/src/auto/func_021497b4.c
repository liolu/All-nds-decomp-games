/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02149824();                   /* extern */
extern M2C_UNK data_022ed20a;

void func_021497b4(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02149824(&data_022ed20a);
}
