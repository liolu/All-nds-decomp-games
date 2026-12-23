/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020054bc();                  /* extern */
M2C_UNK func_02007ad8();                      /* extern */
extern M2C_UNK data_020c3ca8;

void *func_02007a84(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0xC4) = func_020054bc(arg2, &data_020c3ca8);
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xCC) = arg3;
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
    func_02007ad8(arg0);
    return arg0;
}
