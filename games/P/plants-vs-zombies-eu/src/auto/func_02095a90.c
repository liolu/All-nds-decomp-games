/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02095a60(); /* extern */
extern void **data_02109ed8;

void func_02095a90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == arg1) {
        return;
    }
    M2C_FIELD(*data_02109ed8, M2C_UNK(**)(void **, M2C_UNK), 0x20)(data_02109ed8, 0x1E);
    M2C_FIELD(arg0, s32 *, 8) = -1;
    func_02095a60(arg0, arg1, -1, -1);
}
