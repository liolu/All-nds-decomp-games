/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f5f4();                            /* extern */
M2C_UNK func_0201f6c4();                            /* extern */
extern M2C_UNK data_02122ff4;
extern s32 data_027c0004;

void func_0201ffd0(void) {
    func_0201f6c4();
    func_0201f5f4();
    *((M2C_UNK *) ((s8 *) &data_02122ff4 + (data_027c0004 * 4))) = 0;
}
