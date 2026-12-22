/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02186ef8;

void func_020f4c84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(data_02186ef8, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(data_02186ef8, s32 *, 0x28);
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
}
