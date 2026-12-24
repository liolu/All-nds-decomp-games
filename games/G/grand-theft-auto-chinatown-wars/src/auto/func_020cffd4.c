/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
extern M2C_UNK data_021ecae0;

void *func_020cffd4(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x18), arg0 + 0x18);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x10);
    M2C_FIELD(arg0, void **, 0)           = (void *) M2C_FIELD(&data_021ecae0, void **, 4);
    M2C_FIELD(&data_021ecae0, void **, 4) = arg0;
    M2C_FIELD(&data_021ecae0, u16 *, 8)   = (u16) (M2C_FIELD(&data_021ecae0, u16 *, 8) + 1);
    return arg0;
}
