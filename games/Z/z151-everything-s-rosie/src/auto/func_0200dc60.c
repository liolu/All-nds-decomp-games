/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d630();   /* extern */
extern M2C_UNK data_020790c0;

void func_0200dc60(void **arg0) {
    func_0200d630(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_020790c0;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_0200d630(arg0, 6, 1);
}
