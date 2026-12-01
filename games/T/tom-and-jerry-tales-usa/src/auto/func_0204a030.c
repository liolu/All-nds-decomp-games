#include "m2c.h"

M2C_UNK NNS_SndStrmFreeChannel();

M2C_UNK func_02046724(void *, M2C_UNK);

M2C_UNK func_02050084(void *, M2C_UNK *, void *, s32, s32, s32);

M2C_UNK func_02050348(void *);

M2C_UNK func_020508a0(void *);

extern M2C_UNK func_0204ae94;

void func_0204a030(void *arg0, s32 arg1) {
    func_02050084(arg0, &func_0204ae94, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02046724(arg0 + 0x4E0, 0);
    func_020508a0(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_02050348(arg0);
}
