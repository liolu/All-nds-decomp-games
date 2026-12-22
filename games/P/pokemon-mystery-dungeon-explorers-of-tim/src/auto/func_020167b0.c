#include "m2c.h"

M2C_UNK func_020168a0(); /* extern */
extern s32 data_020a8348;

void func_020167b0(void *arg0) {
    func_020168a0(data_020a8348 + 0xBC, M2C_FIELD(arg0, s32 *, 0), 0, 0, 2);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
