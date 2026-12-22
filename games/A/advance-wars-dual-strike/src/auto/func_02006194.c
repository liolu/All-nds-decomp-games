/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0218c744;
extern void *data_027e0280;

void func_02006194(void) {
    M2C_FIELD(data_027e0280, u8 *, 0xD8) = (u8) M2C_FIELD(&data_0218c744, u8 *, 2);
    M2C_FIELD(data_027e0280, s8 *, 0xD9) = (s8) (M2C_FIELD(&data_0218c744, u8 *, 3) - 1);
}
