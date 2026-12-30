#include "m2c.h"

s32 func_02026f70();                                /* extern */
M2C_UNK func_02098608();              /* extern */
extern M2C_UNK data_0211020c;

void func_02026eb4(void *arg0) {
    if (func_02026f70() != 0) {
        return;
    }
    func_02098608(&data_0211020c, (s16) (M2C_FIELD(arg0, s16 *, 0x28E) - 0x18));
}
