#include "m2c.h"

M2C_UNK func_0203cf04(s32, s32);
M2C_UNK func_0203d070(void *);
M2C_UNK func_0203e00c(s32, s32);
M2C_UNK func_0203e010(void *, M2C_UNK);
M2C_UNK func_0203e09c(s32, s32, s32);
M2C_UNK func_0203e104(void *);
M2C_UNK func_0203e3cc(void *);

void func_0203e674(void *arg0, M2C_UNK arg1) {
    func_0203e00c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0));
    func_0203e09c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    func_0203e010(arg0, arg1);
    func_0203e104(arg0);
    func_0203d070(arg0);
    func_0203e3cc(arg0);
    func_0203cf04(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x10));
}
