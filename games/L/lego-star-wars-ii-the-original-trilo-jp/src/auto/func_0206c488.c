/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02053118();             /* extern */
M2C_UNK func_0205326c();    /* extern */
extern M2C_UNK data_02102030;

void func_0206c488(void *arg0) {
    func_02053118((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0x54) << 5)), 0x2000);
    func_0205326c((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0x54) << 5)), 0, 0);
}
