/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02100548();
void func_02100588();
extern M2C_UNK data_0216bc74;

void func_020ffdb0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x258;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0x1000;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    func_02100548((s32) arg0);
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_02100588((s32) arg0, (s32) &data_0216bc74);
    }
}
