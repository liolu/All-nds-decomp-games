/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8dc4();                 /* extern */
M2C_UNK func_020c9230();                            /* extern */
M2C_UNK func_020c99f8();            /* extern */
M2C_UNK func_020c9a74();                /* extern */
extern M2C_UNK data_021eefdc;

void func_020c9338(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_021eefdc, s8 *, 0x12) = 1;
    M2C_FIELD(&data_021eefdc, s8 *, 0x13) = arg0;
    M2C_FIELD(&data_021eefdc, s8 *, 0x14) = arg1;
    func_020c9230();
    if (M2C_FIELD(&data_021eefdc, u8 *, 8) == 0) {
        return;
    }
    func_020c8dc4(arg1, 0);
    func_020c9a74(M2C_FIELD(&data_021eefdc, u16 *, 0x10), 1);
    func_020c99f8(M2C_FIELD(&data_021eefdc, u8 *, 0xD), M2C_FIELD(&data_021eefdc, u16 *, 0xE), 1);
}
