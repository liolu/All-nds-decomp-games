/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
extern M2C_UNK data_02141c2c;
extern M2C_UNK data_02141d70;

void func_020218ec(void) {
    func_02000e20(*((M2C_UNK *) ((s8 *) &data_02141c2c + (M2C_FIELD(&data_02141d70, u16 *, 4) * 0x10))), 0x32);
}
