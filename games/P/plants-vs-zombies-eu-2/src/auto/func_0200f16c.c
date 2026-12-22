/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200eb3c();   /* extern */
extern M2C_UNK data_02100d60;

void func_0200f16c(void **arg0) {
    func_0200eb3c(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_02100d60;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_0200eb3c(arg0, 6, 1);
}
