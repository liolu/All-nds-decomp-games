#include "m2c.h"

M2C_UNK func_0203e580();                /* extern */
M2C_UNK func_020845f8();                /* extern */
s32 func_02084608();                                /* extern */
s32 func_02084b18(); /* extern */
extern s32 data_0216b82c;

void func_020790dc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x670) = func_02084b18(data_0216b82c, 0x27, 0, 0, 0, 2, 1, 0, 0);
    func_0203e580(func_02084608(), 1);
    func_020845f8(M2C_FIELD(arg0, s32 *, 0x670), 1);
}
