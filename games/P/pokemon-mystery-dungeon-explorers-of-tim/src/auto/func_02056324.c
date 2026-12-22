#include "m2c.h"

M2C_UNK func_020166c4();      /* extern */

void func_02056324(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    func_020166c4((M2C_FIELD(arg1, s32 *, 0x18) * arg3) + (s32) (arg1 + M2C_FIELD(arg1, s32 *, 0x10)),
                  M2C_FIELD(arg0, s32 *, 4) + arg2, M2C_FIELD(arg1, s32 *, 0x14), 0);
}
