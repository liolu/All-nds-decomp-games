/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_021c09a0;

u16 func_02042fcc(s32 arg0, s32 arg1, s32 arg2) {
    u8 *base = (u8 *) &data_021c09a0;
    return *(u16 *) (base + arg1 * 0x4C + arg2 * 2 + 0x44);
}
