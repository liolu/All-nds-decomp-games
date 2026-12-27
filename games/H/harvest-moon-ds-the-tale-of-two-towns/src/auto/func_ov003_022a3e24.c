/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200380c();     /* extern */
extern M2C_UNK data_ov003_022ab3dc;

void func_ov003_022a3e24(void *arg0, s16 arg1, s32 arg2) {
    func_0200380c(arg0 + 6, &data_ov003_022ab3dc, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
