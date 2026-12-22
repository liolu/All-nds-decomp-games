/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200a148();              /* extern */
extern M2C_UNK data_020e9bac;

s32 func_0200a3d4(void *arg0) {
    if (M2C_FIELD(&data_020e9bac, u16 *, 0x34) & 1) {
        return 1;
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&data_020e9bac, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&data_020e9bac, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_020e9bac, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(&data_020e9bac, u16 *, 0xA);
    func_0200a148(arg0, arg0);
    return 0;
}
