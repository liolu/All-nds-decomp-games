#include "m2c.h"

s16 func_020156a0();                          /* extern */
s16 func_020156bc();                          /* extern */
M2C_UNK func_02019a08(); /* extern */
M2C_UNK func_02019a5c(); /* extern */

void func_02019c18(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    func_02019a08(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), M2C_FIELD(arg1, u16 *, 4), arg2);
    func_02019a5c(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), (u16) (M2C_FIELD(arg1, s16 *, 6) - 1), arg2);
    func_02019a08(arg0, M2C_FIELD(arg1, s16 *, 0), func_020156a0(arg1), M2C_FIELD(arg1, u16 *, 4), arg3);
    func_02019a5c(arg0, func_020156bc(arg1), (s16) (M2C_FIELD(arg1, s16 *, 2) + 1), (u16) (M2C_FIELD(arg1, s16 *, 6) - 1),
                  arg3);
}
