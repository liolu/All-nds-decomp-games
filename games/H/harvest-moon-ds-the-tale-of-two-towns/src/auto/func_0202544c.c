/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025da8();       /* extern */
extern M2C_UNK data_0205fec8;

void func_0202544c(s32 arg0) {
    M2C_FIELD(&data_0205fec8, s32 *, 4) = arg0;
    func_02025da8(arg0, 0, 0x21C);
}
