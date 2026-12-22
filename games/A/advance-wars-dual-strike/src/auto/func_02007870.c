/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0218c744;

void func_02007870(s32 arg0) {
    M2C_FIELD(&data_0218c744, u8 *, 1) = (u8) ((M2C_FIELD(&data_0218c744, u8 *, 1) & ~0xF) | (arg0 & 0xF));
}
