#include "m2c.h"

M2C_UNK func_0200fb80();                /* extern */
extern M2C_UNK data_020ad4e0;

void func_0201e834(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0200fb80(arg0, 0);
    M2C_FIELD(&data_020ad4e0, s32 *, 8) = (s32) (M2C_FIELD(&data_020ad4e0, s32 *, 8) & ~arg0);
}
