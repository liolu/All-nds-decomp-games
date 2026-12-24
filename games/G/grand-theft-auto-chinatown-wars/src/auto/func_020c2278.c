/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
extern M2C_UNK data_021eca14;

void *func_020c2278(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0x11C);
    M2C_FIELD(arg0, void **, 0)           = (void *) M2C_FIELD(&data_021eca14, void **, 8);
    M2C_FIELD(&data_021eca14, void **, 8) = arg0;
    M2C_FIELD(&data_021eca14, u16 *, 0xC) = (u16) (M2C_FIELD(&data_021eca14, u16 *, 0xC) + 1);
    return arg0;
}
