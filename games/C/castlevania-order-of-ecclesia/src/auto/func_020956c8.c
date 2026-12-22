#include "m2c.h"

M2C_UNK func_020091d8();                /* extern */
extern M2C_UNK data_02157bc0;

void func_020956c8(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020091d8(arg0, 0);
    M2C_FIELD(&data_02157bc0, s32 *, 8) = (s32) (M2C_FIELD(&data_02157bc0, s32 *, 8) & ~arg0);
}
