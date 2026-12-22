/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200d044();   /* extern */
extern M2C_UNK data_020eff20;

void func_0200d674(void **arg0) {
    func_0200d044(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_020eff20;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_0200d044(arg0, 6, 1);
}
