#include "m2c.h"

M2C_UNK func_02096100();                /* extern */
extern M2C_UNK data_021d2940;

void func_0208c058(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02096100(arg0, 0);
    M2C_FIELD(&data_021d2940, s32 *, 8) = (s32) (M2C_FIELD(&data_021d2940, s32 *, 8) & ~arg0);
}
