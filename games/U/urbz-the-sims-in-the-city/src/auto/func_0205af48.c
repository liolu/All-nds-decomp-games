/* compiler: 1.2/b56 */
#include "m2c.h"

s8 func_0207a184();                 /* extern */
extern void *data_021420d0;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

void func_0205af48(void) {
    M2C_FIELD(data_021420d0, s8 *, 0x1CA)                           = func_0207a184(0, 2);
    *((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) = 0;
}
