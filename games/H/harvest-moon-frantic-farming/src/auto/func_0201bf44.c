#include "m2c.h"

M2C_UNK func_0202de34();                /* extern */
extern M2C_UNK data_020f8860;

void func_0201bf44(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0202de34(arg0, 0);
    M2C_FIELD(&data_020f8860, s32 *, 8) = (s32) (M2C_FIELD(&data_020f8860, s32 *, 8) & ~arg0);
}
