#include "m2c.h"

M2C_UNK func_020c7eb0();                /* extern */
extern M2C_UNK data_02283b20;

void func_021337e8(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020c7eb0(arg0, 0);
    M2C_FIELD(&data_02283b20, s32 *, 8) = (s32) (M2C_FIELD(&data_02283b20, s32 *, 8) & ~arg0);
}
