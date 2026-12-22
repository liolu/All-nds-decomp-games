/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0218797c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020fb42c(s32 arg0) {
    M2C_FIELD((data_027e027c + (data_027e0284 * 4)), s32 *, 0x50) = (s32) ((arg0 * 0x64) + (s32) &data_0218797c);
}
