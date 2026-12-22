/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003838();                            /* extern */
extern M2C_UNK data_02142024;
extern s32 data_027c0004;

void func_020b1bdc(void) {
    if (*((M2C_UNK *) ((s8 *) &data_02142024 + (data_027c0004 * 0x50))) == 0) {
        return;
    }
    func_02003838();
    *((M2C_UNK *) ((s8 *) &data_02142024 + (data_027c0004 * 0x50))) = 0;
}
