#include "m2c.h"

M2C_UNK func_020c3fe0();                /* extern */
extern M2C_UNK data_021f8140;

void func_020b9080(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020c3fe0(arg0, 0);
    M2C_FIELD(&data_021f8140, s32 *, 8) = (s32) (M2C_FIELD(&data_021f8140, s32 *, 8) & ~arg0);
}
