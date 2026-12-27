/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02149824();                   /* extern */
extern M2C_UNK data_022ed204;

void func_021497dc(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02149824(&data_022ed204);
}
