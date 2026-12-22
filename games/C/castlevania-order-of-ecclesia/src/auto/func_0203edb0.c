#include "m2c.h"

M2C_UNK func_02028e90();      /* extern */
extern M2C_UNK data_020c4e24;

void func_0203edb0(void *arg0, s32 arg1) {
    func_02028e90(arg0, &data_020c4e24, arg1 + 0x28);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
}
