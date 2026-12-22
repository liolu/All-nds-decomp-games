/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;
extern s32 data_02141c2c;

void func_0207204c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    if (arg1 != data_02141c2c) {
        return;
    }
    M2C_FIELD(&data_02141120, s8 *, 0x806) = 1;
    M2C_FIELD(&data_02141120, s8 *, 0x805) = (s8) M2C_FIELD(arg0, u16 *, 0x146);
    M2C_FIELD(&data_02141120, s8 *, 0x807) = 0;
}
