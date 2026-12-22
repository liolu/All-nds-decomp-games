/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204eb48();                       /* extern */
s32 func_0206f6f4(); /* extern */
extern M2C_UNK data_0211cd4c;
extern M2C_UNK data_02142014;
extern M2C_UNK data_02142018;
extern s32 data_027c0004;

void func_02028b14(void) {
    *((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))) = func_0204eb48(&data_0211cd4c);
    *((M2C_UNK *) ((s8 *) &data_02142018 + (data_027c0004 * 0x50))) = func_0206f6f4(4, 2, 0, 1, 0x100000, 0xA80000);
}
