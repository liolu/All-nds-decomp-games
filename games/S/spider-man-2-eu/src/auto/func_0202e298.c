/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02102a34;
extern M2C_UNK data_0211f5c8;

void func_0202e298(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211f5c8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
}
