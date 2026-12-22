/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02141c2c;
extern M2C_UNK data_02144cf0;

void func_02070e34(void) {
    M2C_FIELD(&data_02144cf0, s32 *, 0) = (s32) (((s32) M2C_FIELD(data_02141c2c, s32 *, 0x18) >> 0x10) << 0xC);
    M2C_FIELD(&data_02144cf0, s32 *, 4) = (s32) (((s32) M2C_FIELD(data_02141c2c, s32 *, 0x1C) >> 0x10) << 0xC);
    M2C_FIELD(&data_02144cf0, s32 *, 8) = 0;
}
