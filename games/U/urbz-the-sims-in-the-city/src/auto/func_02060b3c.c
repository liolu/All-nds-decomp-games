/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();            /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_02060b3c(M2C_UNK arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) == 0) {
        return;
    }
    func_02000ec8(arg0, 2);
}
