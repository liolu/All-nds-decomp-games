/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ff218();
void func_020ff250();
extern M2C_UNK data_0216bc68;

void func_020fed54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0x258;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    func_020ff218((s32) arg0);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        func_020ff250((s32) arg0, (s32) &data_0216bc68);
    }
}
