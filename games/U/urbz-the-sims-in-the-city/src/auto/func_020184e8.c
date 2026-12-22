/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02122868;
extern s32 data_027c0004;

u16 func_020184e8(void) {
    return (u16) (*((M2C_UNK *) ((s8 *) &data_02122868 + (data_027c0004 * 0x1B8))) & 7);
}
