#include "m2c.h"

M2C_UNK func_0205b740();     /* extern */
M2C_UNK func_0209264c();                         /* extern */
extern M2C_UNK data_02101494;

void func_0204db9c(s32 arg0, s32 arg1) {
    func_0209264c((arg1 * 0x340) + (arg0 + 0x8A4));
    func_0205b740(&data_02101494, arg1, 0);
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x8A0) = 0;
}
