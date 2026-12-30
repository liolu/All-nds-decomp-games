#include "m2c.h"

void func_02004f38();
s32 func_02004ec8();
void func_02098f48();
void func_02098f04();

void func_0209896c(void *arg0) {
    s32 temp_r0;
    *((s8 *) (((s8 *) arg0) + 0x38)) = 0;
    func_02004f38(*((s32 *) (((s8 *) arg0) + 0x14)));
    *((s32 *) (((s8 *) arg0) + 0x14))           = 0;
    temp_r0                                     = 0x1C;
    *((s32 *) ((arg0 = (s8 *) arg0) + temp_r0)) = 0;
    *((s32 *) (arg0 + 0x18))                    = 0;
    temp_r0                                     = (*((s32 *) (arg0 + 0x14)) = func_02004ec8(0xC, 0));
    if (temp_r0 != 0) {
        *((s32 *) (arg0 + 0x1C)) = 3;
        *((s32 *) (arg0 + 0x18)) = 0;
    }
    *((s16 *) (arg0 + 0x24)) = 0x18;
    *((s16 *) (arg0 + 0x26)) = 16;
    *((s16 *) (arg0 + 0x28)) = 0x3;
    *((s16 *) (arg0 + 0xA))  = -1;
    func_02098f48(arg0);
    func_02098f04(arg0);
}
