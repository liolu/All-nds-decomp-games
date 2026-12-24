/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 func_0200f424();                                /* extern */
s32 func_0200f5fc();                                /* extern */
s32 func_0200fb54();                       /* extern */
M2C_UNK func_0207ead0();                     /* extern */
extern u16 data_020e064c;
extern M2C_UNK data_020e06c0;
extern M2C_UNK data_020e07c0;
extern M2C_UNK func_0207e168;

s32 func_0207e2b8(void) {
    s32 temp_r0;

    temp_r0 = func_0200f5fc();
    if (temp_r0 == 0x8000) {
        func_0207ead0(3);
        return 0;
    }
    if (temp_r0 == 0) {
        func_0207ead0(0x16);
        return 0;
    }
    if (data_020e064c == 0) {
        do {
            M2C_FIELD(&data_020e06c0, u16 *, 4) = (u16) (M2C_FIELD(&data_020e06c0, u16 *, 4) + 1);
            if ((u32) M2C_FIELD(&data_020e06c0, u16 *, 4) > 0x10U) {
                M2C_FIELD(&data_020e06c0, u16 *, 4) = 1U;
            }
        } while (!(temp_r0 & (1 << (M2C_FIELD(&data_020e06c0, u16 *, 4) - 1))));
    } else {
        M2C_FIELD(&data_020e06c0, u16 *, 4) = (u16) data_020e064c;
    }
    M2C_FIELD(&data_020e06c0, s16 *, 6)      = func_0200f424();
    M2C_FIELD(&data_020e06c0, M2C_UNK **, 0) = &data_020e07c0;
    if (func_0200fb54(&func_0207e168) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
