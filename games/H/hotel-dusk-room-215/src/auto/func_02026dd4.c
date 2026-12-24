#include "m2c.h"

s32 func_02026e90();                                /* extern */
M2C_UNK func_02098600();              /* extern */
extern M2C_UNK data_0211018c;

void func_02026dd4(void *arg0) {
    if (func_02026e90() != 0) {
        return;
    }
    func_02098600(&data_0211018c, (s16) (M2C_FIELD(arg0, s16 *, 0x28E) - 0x18));
}
