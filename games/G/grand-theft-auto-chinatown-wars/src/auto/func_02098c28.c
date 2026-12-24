/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ee314;

void func_02098c28(u32 *arg0) {
    *arg0 = (u32) M2C_FIELD(&data_021ee314, u32 *, 0x68) >> 0xF;
}
