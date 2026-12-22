/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0210a03c;

void func_0200b124(s8 arg0, s32 arg1) {
    M2C_FIELD(((arg1 * 0x3C) + (s32) &data_0210a03c), s8 *, 0x39) = arg0;
}
