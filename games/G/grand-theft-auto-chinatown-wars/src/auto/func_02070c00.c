/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void func_02070c00(void *arg0) {
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 4), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
