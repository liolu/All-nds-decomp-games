/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135784();
extern M2C_UNK data_021f94e4;

void func_0212a498(u32 arg0) {
    if (arg0 < 0x20U) {
        func_02135784(M2C_FIELD(&data_021f94e4, s32 *, 4), (s32) arg0);
    }
}
