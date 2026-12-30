#include "m2c.h"

s32 func_01ff9930();                     /* extern */
s32 func_01ff99ac();                     /* extern */
M2C_UNK func_0207f130(); /* extern */
M2C_UNK func_0207f2bc(); /* extern */
extern s32 data_020fa72c;
extern M2C_UNK data_020fa79c;

void func_020907f0(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s16 *, 0x194) == 0) {
        func_0207f130(arg0 + 0x1A4, 1,
                      M2C_FIELD(arg0, s32 *, 0x10) + func_01ff99ac(arg0 + 0x18, func_01ff9930(arg0 + 0x18, data_020fa72c)),
                      &data_020fa79c, 0);
        M2C_FIELD(arg0, s16 *, 0x194) = 1;
    }
    func_0207f2bc(arg0 + 0x1A4, 1, 0x80000000, arg1 - 0x10, arg2 - 0x10, 2, 1, 2);
    M2C_FIELD(arg0, s16 *, 0x196) = (s16) (M2C_FIELD(arg0, s16 *, 0x196) + 1);
}
